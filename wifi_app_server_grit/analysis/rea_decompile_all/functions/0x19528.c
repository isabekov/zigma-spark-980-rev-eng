// rea decompile_all
// name: wifi_app_factory_test
// address: 0x19528
// body: available
// range: 0x19528-0x197ef inclusive
// range: 0x198c0-0x199d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wifi_app_factory_test(int param_1)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  int iVar9;
  int unaff_r5;
  int iVar10;
  int iVar11;
  char acStack_a0 [64];
  char acStack_60 [64];
  
  sys_log(1,"wifi_app_factory_test: type=%d",param_1);
  if (param_1 == 1) {
    sys_log(1,"start usb test");
    sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
    sys_shell("/root/etc/init.d/S70yg stop 2>/dev/null");
    sys_shell("killall -9 wpa_supplicant 2>/dev/null");
    sys_shell("killall -9 udhcpc 2>/dev/null");
    sys_shell("killall -9 hostapd 2>/dev/null");
    sys_shell("killall -9 udhcpd 2>/dev/null");
    sys_shell("/root/etc/init.d/S40usb stop 2>/dev/null");
    sys_shell("modprobe sunxi");
    sys_shell("modprobe ehci-platform");
    sys_shell("modprobe cdc-acm");
    sys_shell("modprobe usb_f_serial");
    sys_shell("modprobe usb_f_obex");
    sys_shell("modprobe usb_f_acm");
    sys_shell("modprobe g_serial");
    iVar9 = sys_uart_open("/dev/ttyGS0");
    if (iVar9 < 0) {
      pcVar8 = "uart open failed";
    }
    else {
      iVar3 = sys_uart_set(iVar9,0x1c200,0,8,1,0x4e);
      if (iVar3 == 0) {
        iVar3 = sys_uart_set_timeout(iVar9,100);
        if (iVar3 == 0) {
          sys_uart_flush_input(iVar9);
          sys_log(1,"wait usb connect");
          iVar3 = 0x14;
          memset(acStack_60,0,0x40);
          do {
            sVar2 = sys_uart_read(iVar9,acStack_60,0x40);
            if ((0 < sVar2) && (iVar10 = strncmp(acStack_60,"usb host",8), iVar10 == 0)) {
              sys_log(1,"usb device connected");
              bVar7 = true;
              goto LAB_0001967c;
            }
            sleep(1);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          sys_log(3,"usb test timeout");
          bVar7 = false;
LAB_0001967c:
          sys_uart_close(iVar9);
          sys_shell("modprobe -r g_serial");
          sys_shell("modprobe -r usb_f_serial");
          sys_shell("modprobe -r usb_f_obex");
          sys_shell("modprobe -r usb_f_acm");
          sys_shell("modprobe -r ehci-platform");
          sys_shell("modprobe -r cdc-acm");
          sys_shell("modprobe -r sunxi");
          uVar1 = 1;
          goto LAB_00019588;
        }
        pcVar8 = "uart set timeout failed";
      }
      else {
        pcVar8 = "uart set failed";
      }
    }
LAB_0001960a:
    sys_log(3,pcVar8);
    return;
  }
  if (param_1 == 2) {
    sys_log(1,"380 upgrade test");
    memset(acStack_a0,0,0x40);
    memset(acStack_60,0,0x40);
    sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
    sys_shell("/root/etc/init.d/S70yg stop 2>/dev/null");
    sys_shell("killall -9 wpa_supplicant 2>/dev/null");
    sys_shell("killall -9 udhcpc 2>/dev/null");
    sys_shell("killall -9 hostapd 2>/dev/null");
    sys_shell("killall -9 udhcpd 2>/dev/null");
    sys_shell("/root/etc/init.d/S51hoslam stop 2>/dev/null");
    pcVar8 = getenv("DEV_HOSLAM_UPGRADE_380");
    if (pcVar8 == (char *)0x0) {
      pcVar8 = "/dev/ttyS0";
    }
    else {
      sys_log(1,"get %s = %s","DEV_HOSLAM_UPGRADE_380",pcVar8);
    }
    iVar9 = sys_uart_open(pcVar8);
    if (iVar9 < 0) {
      pcVar8 = "uart0 open failed";
    }
    else {
      iVar3 = sys_uart_set(iVar9,0x1c200,0,8,1,0x4e);
      if (iVar3 == 0) {
        iVar3 = sys_uart_set_timeout(iVar9,100);
        if (iVar3 == 0) {
          iVar3 = sys_uart_write(iVar9,&DAT_00029ad0,4);
          if (iVar3 == 4) {
            iVar10 = 0x14;
            iVar3 = 0;
            do {
              sVar4 = sys_uart_read(iVar9,acStack_60,0x40);
              if (0 < (int)sVar4) {
                memcpy(acStack_a0 + iVar3,acStack_60,sVar4);
                iVar3 = iVar3 + sVar4;
                iVar5 = strncmp(acStack_a0,"380",3);
                if (iVar5 == 0) {
                  sys_log(1,"uart test OK");
                  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
                  pcVar8 = getenv("GPIO_380_WAKEUP");
                  if (pcVar8 == (char *)0x0) {
                    iVar3 = 0x25;
                    sys_shell("devmem 0x01c20840 32 0x1404");
                  }
                  else {
                    iVar3 = atoi(pcVar8);
                    sys_log(1,"hoslam_spi_io = %s",pcVar8);
                    sys_shell("devmem 0x4007200C 32 0x400");
                  }
                  iVar5 = 0;
                  iVar11 = 0;
                  iVar10 = 200;
                  sys_shell("echo %d > /sys/class/gpio/export 2>/dev/null",iVar3);
                  sys_shell("echo in > /sys/class/gpio/gpio%d/direction",iVar3);
                  goto LAB_000198f0;
                }
              }
              sys_log(1,"tmp test= %s",acStack_a0);
              iVar10 = iVar10 + -1;
              if (iVar10 == 0) {
                sys_log(3,"uart test NG");
                sys_uart_close(iVar9);
                return;
              }
            } while( true );
          }
          pcVar8 = "sys_uart_write ERROR";
        }
        else {
          pcVar8 = "uart1 set timeout failed";
        }
      }
      else {
        pcVar8 = "uart0 set failed";
      }
    }
    goto LAB_0001960a;
  }
  if (param_1 != 0) {
    return;
  }
  iVar9 = 0xb;
  FUN_000192c8();
  while (iVar9 = iVar9 + -1, iVar9 != 0) {
    unaff_r5 = sys_get_mac(acStack_60,0x20);
    if (0 < unaff_r5) goto LAB_0001957c;
    sleep(1);
  }
  if (unaff_r5 == 0) {
LAB_0001957c:
    pcVar8 = "wifi test OK";
LAB_0001957e:
    sys_log(1,pcVar8);
    bVar7 = true;
  }
  else {
    sys_shell("/root/etc/init.d/S60wifi restart");
    sys_shell("/root/etc/init.d/S61network restart");
    iVar9 = sys_get_mac(acStack_60,0x20);
    if (0 < iVar9) {
      pcVar8 = "reset wifi, wifi test OK";
      goto LAB_0001957e;
    }
    sys_log(3,"wifi_app_factory_wifi_test: wifi test NG");
    bVar7 = false;
  }
  uVar1 = 0;
LAB_00019588:
  FUN_0001933e(uVar1,bVar7);
  return;
LAB_000198f0:
  iVar6 = sys_shell_result_to_int("cat /sys/class/gpio/gpio%d/value",iVar3);
  if (iVar6 == 1) {
    iVar11 = iVar11 + 1;
  }
  else if (iVar6 == 0) {
    iVar5 = iVar5 + 1;
  }
  if ((4 < iVar11) && (4 < iVar5)) {
    bVar7 = true;
    sys_log(1,"irq test OK");
    goto LAB_00019914;
  }
  iVar10 = iVar10 + -1;
  if (iVar10 == 0) goto code_r0x000199b0;
  usleep(5000);
  goto LAB_000198f0;
code_r0x000199b0:
  sys_log(3,"irq test NG");
  bVar7 = false;
LAB_00019914:
  sys_shell("echo %d > /sys/class/gpio/unexport 2>/dev/null",iVar3);
  if (!bVar7) {
    return;
  }
  iVar10 = 0;
  iVar3 = 0x14;
  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
  sys_shell("/root/bin/reset380 &");
  memset(acStack_a0,0,0x40);
  memset(acStack_60,0,0x40);
  do {
    sVar4 = sys_uart_read(iVar9,acStack_60,0x40);
    if (0 < (int)sVar4) {
      memcpy(acStack_a0 + iVar10,acStack_60,sVar4);
      iVar10 = iVar10 + sVar4;
      sys_log(1,"bootloader version:%s",acStack_a0);
      iVar5 = strncmp(acStack_a0,"Amicro",6);
      if (iVar5 == 0) {
        sys_log(1,"reset test OK");
        goto LAB_0001998a;
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  sys_log(3,"reset test NG");
  bVar7 = false;
LAB_0001998a:
  sys_uart_close(iVar9);
  sys_shell("/root/etc/init.d/S51hoslam start 2>/dev/null");
  sleep(2);
  uVar1 = 2;
  goto LAB_00019588;
}

