
int main(int argc,char **argv)

{
  char cVar1;
  int iVar2;
  undefined4 *data;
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
  if (1 < argc) {
    if ((argc != 2) || (iVar2 = strcmp(argv[1],"-v"), iVar2 != 0)) {
      puts("unknown arguments");
      return 0;
    }
    iVar2 = access("/root/app_server/version",4);
    if (iVar2 == 0) {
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
  iVar2 = sigaltstack(&local_dc,(sigaltstack *)0x0);
  if (iVar2 == -1) {
    sys_log(3,"sigaltstack ERROR");
  }
  else {
    memset(&local_ac,0,0x8c);
    local_ac.sa_handler = exception_signal_handler + 1;
    sigemptyset(&sStack_a8);
    iVar2 = sigaction(0xb,(sigaction *)&local_ac,(sigaction *)0x0);
    if (-1 < iVar2) {
      sys_log(1,"register exception signal handler");
      iVar2 = pthread_create(&pStack_e4,(pthread_attr_t *)0x0,thread_recv_upgrade_msg + 1,
                             (void *)0x0);
      if (iVar2 == 0) {
        iVar2 = pthread_create(&pStack_e0,(pthread_attr_t *)0x0,wifi_app_voice_mgr + 1,(void *)0x0);
        if (iVar2 == 0) {
          iVar2 = pthread_create(&pStack_f0,(pthread_attr_t *)0x0,thread_recv_wifi_msg + 1,
                                 (void *)0x0);
          if (iVar2 == 0) {
            iVar2 = pthread_create(&pStack_ec,(pthread_attr_t *)0x0,thread_recv_hoslam_map + 1,
                                   (void *)0x0);
            if (iVar2 == 0) {
              iVar2 = pthread_create(&pStack_e8,(pthread_attr_t *)0x0,thread_recv_hoslam_msg + 1,
                                     (void *)0x0);
              if (iVar2 == 0) {
                iVar2 = pthread_create((pthread_t *)&local_dc,&pStack_d0,
                                       wifi_app_firmware_upgrade_backup_check + 1,(void *)0x0);
                if (iVar2 == 0) {
                  send_map_to_wifi_app((char *)0x0);
                  send_msg_to_hoslam_app(0x33,(void *)0x0,0);
                  data = malloc(8);
                  if (data == (undefined4 *)0x0) {
                    sys_log(3,"packet_buff malloc error");
                  }
                  *data = 4;
                  data[1] = 1;
                  send_msg_to_hoslam_app(0x34,data,8);
                  send_msg_to_hoslam_app(0x36,data,8);
                  data[1] = 6;
                  send_msg_to_hoslam_app(0x1a,data,8);
                  free(data);
                  iVar2 = sys_read_customization_mode_value();
                  room_mode_flag = (undefined1)iVar2;
                  sys_log(3,"room_mode_flag first=%d",iVar2);
                  while (iVar2 = sys_check_interfaces_ready(), iVar2 == 0) {
                    sleep(5);
                    iVar2 = get_real_log_switch_value();
                    if ((iVar2 != 0) && (DAT_00049d84 = DAT_00049d84 + 1, DAT_00049d84 == 6)) {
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
                          cVar1 = __isoc99_sscanf((char *)&local_ac,
                                                  "\texport HOSLAM_ENABLE_DEBUG=%d\n",&DAT_00049d88)
                          ;
                        } while (cVar1 != '\x01');
                        fclose(pFVar3);
                        iVar2 = DAT_00049d88;
                        if (DAT_00049d88 == 1) {
                          sys_log(2,"hoslam usb log on");
                          DAT_0003f604 = iVar2;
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
                            cVar1 = __isoc99_sscanf((char *)&local_ac,"USB_LOG=%d\n",&DAT_00049d8c);
                          } while (cVar1 != '\x01');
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
                      sys_log(2,"%d",DAT_00049d88);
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
                        if (local_ac._0_1_ != 'A') {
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
  return -1;
}

