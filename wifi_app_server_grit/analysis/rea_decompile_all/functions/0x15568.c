// rea decompile_all
// name: main
// address: 0x15568
// body: available
// range: 0x15568-0x1580b inclusive
// range: 0x158ac-0x15949 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 main(int param_1,int param_2)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 uVar2;
  FILE *pFVar3;
  char *pcVar4;
  pthread_t pStack_f0;
  pthread_t pStack_ec;
  pthread_t pStack_e8;
  pthread_t pStack_e4;
  pthread_t pStack_e0;
  sigaltstack local_dc;
  pthread_attr_t pStack_d0;
  _union_1051 local_ac;
  sigset_t sStack_a8;
  
  init_map_path_mutex();
  pthread_attr_init(&pStack_d0);
  pthread_attr_setdetachstate(&pStack_d0,1);
  if (1 < param_1) {
    if ((param_1 != 2) || (iVar1 = strcmp(*(char **)(param_2 + 4),"-v"), iVar1 != 0)) {
      puts("unknown arguments");
      return 0;
    }
    iVar1 = access("/root/app_server/version",4);
    if (iVar1 == 0) {
      sys_shell("cat %s","/root/app_server/version");
      return 0;
    }
    printf("app_server:    %s\n","V3.0.12 23/7/27");
    return 0;
  }
  sys_log(1,"wifi app server start, version=%s","V3.0.12 23/7/27");
  fwversion_get();
  local_dc.ss_sp = malloc(0x800);
  local_dc.ss_size = 0x800;
  local_dc.ss_flags = 0;
  iVar1 = sigaltstack(&local_dc,(sigaltstack *)0x0);
  if (iVar1 == -1) {
    sys_log(3,"sigaltstack ERROR");
  }
  else {
    memset(&local_ac,0,0x8c);
    local_ac.sa_handler = FUN_0001aff8 + 1;
    sigemptyset(&sStack_a8);
    iVar1 = sigaction(0xb,(sigaction *)&local_ac,(sigaction *)0x0);
    if (-1 < iVar1) {
      sys_log(1,"register exception signal handler");
      iVar1 = pthread_create(&pStack_e4,(pthread_attr_t *)0x0,(__start_routine *)&LAB_0001af60_1,
                             (void *)0x0);
      if (iVar1 == 0) {
        iVar1 = pthread_create(&pStack_e0,(pthread_attr_t *)0x0,wifi_app_voice_mgr + 1,(void *)0x0);
        if (iVar1 == 0) {
          iVar1 = pthread_create(&pStack_f0,(pthread_attr_t *)0x0,(__start_routine *)&LAB_0001aec8_1
                                 ,(void *)0x0);
          if (iVar1 == 0) {
            iVar1 = pthread_create(&pStack_ec,(pthread_attr_t *)0x0,FUN_0001aca0 + 1,(void *)0x0);
            if (iVar1 == 0) {
              iVar1 = pthread_create(&pStack_e8,(pthread_attr_t *)0x0,
                                     (__start_routine *)&LAB_0001ac08_1,(void *)0x0);
              if (iVar1 == 0) {
                iVar1 = pthread_create((pthread_t *)&local_dc,&pStack_d0,
                                       (__start_routine *)&LAB_0001ac04_1,(void *)0x0);
                if (iVar1 == 0) {
                  send_map_to_wifi_app();
                  send_msg_to_hoslam_app(0x33,0,0);
                  __ptr = malloc(8);
                  if (__ptr == (undefined4 *)0x0) {
                    sys_log(3,"packet_buff malloc error");
                  }
                  *__ptr = 4;
                  __ptr[1] = 1;
                  send_msg_to_hoslam_app(0x34,__ptr,8);
                  send_msg_to_hoslam_app(0x36,__ptr,8);
                  __ptr[1] = 6;
                  send_msg_to_hoslam_app(0x1a,__ptr,8);
                  free(__ptr);
                  uVar2 = sys_read_customization_mode_value();
                  room_mode_flag = (undefined1)uVar2;
                  sys_log(3,"room_mode_flag first=%d",uVar2);
                  while (iVar1 = sys_check_interfaces_ready(), iVar1 == 0) {
                    sleep(5);
                    iVar1 = get_real_log_switch_value();
                    if ((iVar1 != 0) && (DAT_00049d84 = DAT_00049d84 + 1, DAT_00049d84 == 6)) {
                      set_real_log_file(1);
                      DAT_00049d84 = 0;
                    }
                  }
                  wifi_fault_check(0);
                  do {
                    cpu_busy_check();
                    if (DAT_0003f604 == -1) {
                      pFVar3 = fopen("/root/etc/init.d/S51hoslam","r");
                      if (pFVar3 == (FILE *)0x0) {
                        sys_log(2,"open S51hoslam failed");
                        DAT_0003f604 = 0;
                      }
                      else {
                        DAT_00049d88 = 0;
                        do {
                          pcVar4 = fgets((char *)&local_ac,0x80,pFVar3);
                          if (pcVar4 == (char *)0x0) break;
                          iVar1 = __isoc99_sscanf(&local_ac,"\texport HOSLAM_ENABLE_DEBUG=%d\n",
                                                  &DAT_00049d88);
                        } while (iVar1 != 1);
                        fclose(pFVar3);
                        iVar1 = DAT_00049d88;
                        if (DAT_00049d88 == 1) {
                          sys_log(2,"hoslam usb log on");
                          DAT_0003f604 = iVar1;
                        }
                        pFVar3 = fopen("/root/etc/init.d/S50app","r");
                        if (pFVar3 == (FILE *)0x0) {
                          sys_log(2,"open S50app failed");
                        }
                        else {
                          DAT_00049d88 = 0;
                          do {
                            pcVar4 = fgets((char *)&local_ac,0x80,pFVar3);
                            if (pcVar4 == (char *)0x0) break;
                            iVar1 = __isoc99_sscanf(&local_ac,"USB_LOG=%d\n",&DAT_00049d8c);
                          } while (iVar1 != 1);
                          fclose(pFVar3);
                          if (DAT_00049d8c == 1) {
                            sys_log(2,"hoslam usb log on");
                            u_log_flag = 1;
                          }
                          if (DAT_00049d8c == 2) {
                            DAT_0003f604 = 0;
                            u_log_flag = 1;
                            tf_card = 1;
                          }
                        }
                      }
                    }
                    else if (DAT_0003f604 == 1) {
                      DAT_00049d88 = DAT_00049d88 + 1;
                      sys_log(2,"%d");
                      if (2 < DAT_00049d88) {
                        local_ac.sa_handler =
                             (__sighandler_t)((uint)local_ac.sa_handler & 0xffffff00);
                        pFVar3 = fopen("/mnt/.usb_check","a+");
                        if (pFVar3 != (FILE *)0x0) {
                          local_ac._0_1_ = 0x41;
                          fwrite(&local_ac,1,1,pFVar3);
                          fclose(pFVar3);
                          local_ac.sa_handler = (__sighandler_t)((uint)(uint3)local_ac._1_3_ << 8);
                          pFVar3 = fopen("/mnt/.usb_check","r");
                          if (pFVar3 != (FILE *)0x0) {
                            fread(&local_ac,1,1,pFVar3);
                            fclose(pFVar3);
                          }
                        }
                        remove("/mnt/.usb_check");
                        if (((uint)local_ac.sa_handler & 0xff) != 0x41) {
                          sys_log(2,"usb log ERROR");
                          local_ac._0_2_ = 0x101;
                          send_packet(0xff,&local_ac,2);
                          DAT_0003f604 = 0;
                        }
                        DAT_00049d88 = 0;
                      }
                    }
                    sleep(10);
                  } while( true );
                }
                pcVar4 = "create thread_firmware_auto_upgrade ERROR!";
              }
              else {
                pcVar4 = "create thread_recv_hoslam_msg ERROR!";
              }
            }
            else {
              pcVar4 = "create thread_recv_hoslam_map ERROR!";
            }
          }
          else {
            pcVar4 = "create thread_recv_wifi_msg ERROR!";
          }
        }
        else {
          pcVar4 = "create thread_voice_mgr ERROR!";
        }
      }
      else {
        pcVar4 = "create thread_recv_upgrade_msg ERROR!";
      }
      goto LAB_0001563c;
    }
  }
  pcVar4 = "register_signal_handler ERROR!";
LAB_0001563c:
  sys_log(3,pcVar4);
  return 0xffffffff;
}

