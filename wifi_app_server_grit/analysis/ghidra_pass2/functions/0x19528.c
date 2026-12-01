
void wifi_app_factory_test(uchar item)

{
  uchar item_00;
  uint va0;
  ssize_t sVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  bool result;
  char *pcVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int iVar9;
  char acStack_a0 [64];
  char acStack_60 [64];
  
  va0 = (uint)item;
  sys_log(1,"wifi_app_factory_test: type=%d",va0);
  if (va0 == 1) {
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
    iVar7 = sys_uart_open("/dev/ttyGS0");
    if (iVar7 < 0) {
      pcVar6 = "uart open failed";
    }
    else {
      iVar2 = sys_uart_set(iVar7,0x1c200,0,8,1,0x4e);
      if (iVar2 == 0) {
        iVar2 = sys_uart_set_timeout(iVar7,100);
        if (iVar2 == 0) {
          sys_uart_flush_input(iVar7);
          sys_log(1,"wait usb connect");
          iVar2 = 0x14;
          memset(acStack_60,0,0x40);
          do {
            sVar1 = sys_uart_read(iVar7,acStack_60,0x40);
            if ((0 < sVar1) && (iVar8 = strncmp(acStack_60,"usb host",8), iVar8 == 0)) {
              sys_log(1,"usb device connected");
              result = true;
              goto LAB_0001967c;
            }
            sleep(1);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          sys_log(3,"usb test timeout");
          result = false;
LAB_0001967c:
          sys_uart_close(iVar7);
          sys_shell("modprobe -r g_serial");
          sys_shell("modprobe -r usb_f_serial");
          sys_shell("modprobe -r usb_f_obex");
          sys_shell("modprobe -r usb_f_acm");
          sys_shell("modprobe -r ehci-platform");
          sys_shell("modprobe -r cdc-acm");
          sys_shell("modprobe -r sunxi");
          item_00 = '\x01';
          goto LAB_00019588;
        }
        pcVar6 = "uart set timeout failed";
      }
      else {
        pcVar6 = "uart set failed";
      }
    }
LAB_0001960a:
    sys_log(3,pcVar6);
    return;
  }
  if (va0 == 2) {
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
    pcVar6 = getenv("DEV_HOSLAM_UPGRADE_380");
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "/dev/ttyS0";
    }
    else {
      sys_log(1,"get %s = %s","DEV_HOSLAM_UPGRADE_380",pcVar6);
    }
    iVar7 = sys_uart_open(pcVar6);
    if (iVar7 < 0) {
      pcVar6 = "uart0 open failed";
    }
    else {
      iVar2 = sys_uart_set(iVar7,0x1c200,0,8,1,0x4e);
      if (iVar2 == 0) {
        iVar2 = sys_uart_set_timeout(iVar7,100);
        if (iVar2 == 0) {
          iVar2 = sys_uart_write(iVar7,&DAT_00029ad0,4);
          if (iVar2 == 4) {
            iVar8 = 0x14;
            iVar2 = 0;
            do {
              sVar3 = sys_uart_read(iVar7,acStack_60,0x40);
              if (0 < (int)sVar3) {
                memcpy(acStack_a0 + iVar2,acStack_60,sVar3);
                iVar2 = iVar2 + sVar3;
                iVar4 = strncmp(acStack_a0,"380",3);
                if (iVar4 == 0) {
                  sys_log(1,"uart test OK");
                  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
                  pcVar6 = getenv("GPIO_380_WAKEUP");
                  if (pcVar6 == (char *)0x0) {
                    iVar2 = 0x25;
                    sys_shell("devmem 0x01c20840 32 0x1404");
                  }
                  else {
                    iVar2 = atoi(pcVar6);
                    sys_log(1,"hoslam_spi_io = %s",pcVar6);
                    sys_shell("devmem 0x4007200C 32 0x400");
                  }
                  iVar4 = 0;
                  iVar9 = 0;
                  iVar8 = 200;
                  sys_shell("echo %d > /sys/class/gpio/export 2>/dev/null",iVar2);
                  sys_shell("echo in > /sys/class/gpio/gpio%d/direction",iVar2);
                  goto LAB_000198f0;
                }
              }
              sys_log(1,"tmp test= %s",acStack_a0);
              iVar8 = iVar8 + -1;
              if (iVar8 == 0) {
                sys_log(3,"uart test NG");
                sys_uart_close(iVar7);
                return;
              }
            } while( true );
          }
          pcVar6 = "sys_uart_write ERROR";
        }
        else {
          pcVar6 = "uart1 set timeout failed";
        }
      }
      else {
        pcVar6 = "uart0 set failed";
      }
    }
    goto LAB_0001960a;
  }
  if (va0 != 0) {
    return;
  }
  iVar7 = 0xb;
  FUN_000192c8();
  while (iVar7 = iVar7 + -1, iVar7 != 0) {
    unaff_r5 = sys_get_mac(acStack_60,0x20);
    if (0 < unaff_r5) goto LAB_0001957c;
    sleep(1);
  }
  if (unaff_r5 == 0) {
LAB_0001957c:
    pcVar6 = "wifi test OK";
LAB_0001957e:
    sys_log(1,pcVar6);
    result = true;
  }
  else {
    sys_shell("/root/etc/init.d/S60wifi restart");
    sys_shell("/root/etc/init.d/S61network restart");
    iVar7 = sys_get_mac(acStack_60,0x20);
    if (0 < iVar7) {
      pcVar6 = "reset wifi, wifi test OK";
      goto LAB_0001957e;
    }
    sys_log(3,"wifi_app_factory_wifi_test: wifi test NG");
    result = false;
  }
  item_00 = '\0';
LAB_00019588:
  factory_report_result(item_00,result);
  return;
LAB_000198f0:
  iVar5 = sys_shell_result_to_int("cat /sys/class/gpio/gpio%d/value",iVar2);
  if (iVar5 == 1) {
    iVar9 = iVar9 + 1;
  }
  else if (iVar5 == 0) {
    iVar4 = iVar4 + 1;
  }
  if ((4 < iVar9) && (4 < iVar4)) {
    result = true;
    sys_log(1,"irq test OK");
    goto LAB_00019914;
  }
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) goto code_r0x000199b0;
  usleep(5000);
  goto LAB_000198f0;
code_r0x000199b0:
  sys_log(3,"irq test NG");
  result = false;
LAB_00019914:
  sys_shell("echo %d > /sys/class/gpio/unexport 2>/dev/null",iVar2);
  if (!result) {
    return;
  }
  iVar8 = 0;
  iVar2 = 0x14;
  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
  sys_shell("/root/bin/reset380 &");
  memset(acStack_a0,0,0x40);
  memset(acStack_60,0,0x40);
  do {
    sVar3 = sys_uart_read(iVar7,acStack_60,0x40);
    if (0 < (int)sVar3) {
      memcpy(acStack_a0 + iVar8,acStack_60,sVar3);
      iVar8 = iVar8 + sVar3;
      sys_log(1,"bootloader version:%s",acStack_a0);
      iVar4 = strncmp(acStack_a0,"Amicro",6);
      if (iVar4 == 0) {
        sys_log(1,"reset test OK");
        goto LAB_0001998a;
      }
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  sys_log(3,"reset test NG");
  result = false;
LAB_0001998a:
  sys_uart_close(iVar7);
  sys_shell("/root/etc/init.d/S51hoslam start 2>/dev/null");
  sleep(2);
  item_00 = '\x02';
  goto LAB_00019588;
}

