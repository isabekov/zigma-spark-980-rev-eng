
undefined4 FUN_00017a50(char *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  char acStack_110 [128];
  char acStack_90 [132];
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
LAB_00017ab0:
    uVar2 = 0xffffffff;
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '\x03') {
      sVar3 = strlen(param_1 + 1);
      if (sVar3 == param_2 - 2U) {
        sys_am380_log(param_1 + 1);
      }
    }
    else {
      if (cVar1 == '\x04') {
        sys_log(1,"380 grab log");
        iVar4 = sys_log_get(acStack_110,0x80);
        if ((iVar4 == 0) && (iVar4 = access(acStack_110,4), iVar4 == 0)) {
          sys_log(1,"get app server log: %s",acStack_110);
          iVar4 = sys_kmsg_get(acStack_90,0x80);
          if ((iVar4 != 0) || (iVar4 = access(acStack_90,4), iVar4 != 0)) {
            pcVar5 = "get kernel msg ERROR";
            goto LAB_00017aaa;
          }
          sys_log(1,"get kernel msg: %s",acStack_90);
          iVar4 = access("/tmp/hoslam_log",4);
          if (iVar4 == 0) {
            pcVar5 = "rm -rf /tmp/hoslam_log/*";
          }
          else {
            pcVar5 = "mkdir /tmp/hoslam_log";
          }
          sys_shell(pcVar5);
          sys_shell("mv %s /tmp/hoslam_log",acStack_110);
          sys_shell("mv %s /tmp/hoslam_log",acStack_90);
          sys_shell("tar -c -C /tmp -f /tmp/hoslam_log.tar hoslam_log");
          sys_shell("rm -rf /tmp/hoslam_log");
          iVar4 = access("/tmp/hoslam_log.tar.gz",4);
          if (iVar4 == 0) {
            sys_shell("rm -rf /tmp/hoslam_log.tar.gz");
            sys_log(1,"rm /tmp/hoslam_log.tar.gz");
          }
          sys_shell("gzip /tmp/hoslam_log.tar");
          strcpy(acStack_110,"/tmp/hoslam_log.tar.gz");
          iVar4 = access(acStack_110,4);
          if (iVar4 != 0) goto LAB_00017ab0;
          wifi_app_msg_send(0xf8,(void *)0x80,acStack_110);
          pcVar5 = "report 380log";
          iVar4 = 1;
        }
        else {
          pcVar5 = "get log file ERROR";
LAB_00017aaa:
          iVar4 = 3;
        }
        sys_log(iVar4,pcVar5);
        goto LAB_00017ab0;
      }
      if (cVar1 != '\x02') goto LAB_00017ab0;
      sys_log(1,"380 request enter debug mode");
      sys_shell("/root/bin/startap");
      sys_shell("/root/bin/sshd.sh start");
    }
    uVar2 = 0;
  }
  return uVar2;
}

