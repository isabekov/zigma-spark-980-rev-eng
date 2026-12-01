// rea decompile_all
// name: FUN_00019b20
// address: 0x19b20
// body: available
// range: 0x19b20-0x19dc7 inclusive
// range: 0x19e50-0x1a125 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00019b20(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  char acStack_218 [64];
  char local_1d8 [64];
  char acStack_198 [128];
  char acStack_118 [128];
  char local_98 [132];
  
  if (param_1 == 0) {
    if (param_2 == (char *)0x0) {
      return -1;
    }
    iVar1 = access(param_2,4);
    if (iVar1 != 0) {
      return -1;
    }
    strncpy(acStack_118,param_2,0x80);
    pcVar2 = __xpg_basename(acStack_118);
    strncpy(acStack_198,pcVar2,0x40);
    pcVar2 = dirname(acStack_118);
    strncpy(local_98,pcVar2,0x80);
    iVar1 = strncmp(local_98,"/tmp",4);
    if (iVar1 != 0) {
      sys_shell("mv -f %s /tmp",param_2);
      strcpy(local_98,"/tmp");
    }
    pcVar2 = strrchr(acStack_198,0x2e);
    iVar1 = strncmp(pcVar2,".gz",3);
    if (iVar1 == 0) {
      sys_shell("gzip -d %s/%s",local_98,acStack_198);
      *pcVar2 = '\0';
      pcVar2 = strrchr(acStack_198,0x2e);
    }
    iVar1 = strncmp(pcVar2,".tar",4);
    if (iVar1 == 0) {
      sys_shell("tar -xf %s/%s -C /tmp",local_98,acStack_198);
      sys_shell("rm -f %s/%s",local_98,acStack_198);
    }
    snprintf(acStack_118,0x80,"/tmp/%s","ygclient");
    iVar1 = access(acStack_118,4);
    if (iVar1 != 0) {
      pcVar7 = "ygclient is not exist(%s)";
      pcVar2 = acStack_118;
LAB_00019bec:
      sys_log(3,pcVar7,pcVar2);
      return -1;
    }
    sys_set_firmware_partition_writeable(1);
    iVar1 = sys_get_firmware_partition_exist_flag();
    if (iVar1 == 0) {
      pFVar3 = (FILE *)sys_popen("/root/etc/init.d/S70yg yg_path","r");
      if (pFVar3 == (FILE *)0x0) {
        sys_log(3,"cannot get app path, type=%d",4);
      }
      else {
        memset(local_98,0,0x80);
        pcVar2 = fgets(local_98,0x80,pFVar3);
        if (pcVar2 == (char *)0x0) {
          iVar1 = -1;
        }
        else {
          sys_str_del_eol(local_98);
          iVar1 = 0;
        }
        sys_pclose(pFVar3);
        if (((iVar1 == 0) && (local_98[0] == '/')) && (iVar1 = access(local_98,4), iVar1 == 0))
        goto LAB_00019c6c;
      }
      pcVar2 = "/root/yg";
    }
    else {
      pcVar2 = "/root/firmware/arobot/yg";
    }
    strncpy(local_98,pcVar2,0x80);
LAB_00019c6c:
    local_1d8[0] = '\x04';
    local_1d8[1] = '\0';
    local_1d8[2] = '\0';
    local_1d8[3] = '\0';
    local_1d8[4] = '\x03';
    local_1d8[5] = '\0';
    local_1d8[6] = '\0';
    local_1d8[7] = '\0';
    local_1d8[8] = '\0';
    local_1d8[9] = '\0';
    local_1d8[10] = '\0';
    local_1d8[0xb] = '\0';
    wifi_app_msg_send(0xb,0xc,local_1d8);
    iVar1 = sys_shell("rm -f %s/%s",local_98,"ygclient");
    if (iVar1 == 0) {
      local_1d8[8] = '2';
      local_1d8[9] = '\0';
      local_1d8[10] = '\0';
      local_1d8[0xb] = '\0';
      wifi_app_msg_send(0xb,0xc,local_1d8);
      iVar1 = sys_shell("cp -f %s %s",acStack_118,local_98);
      if (iVar1 == 0) {
        local_1d8[8] = 'Z';
        local_1d8[9] = '\0';
        local_1d8[10] = '\0';
        local_1d8[0xb] = '\0';
        wifi_app_msg_send(0xb,0xc,local_1d8);
        iVar4 = sys_get_firmware_partition_exist_flag();
        if (iVar4 != 0) {
          sys_shell("rm -f %s/%s","/root/yg","ygclient");
          sys_shell("ln -s %s/%s %s/%s","/root/firmware/arobot/yg","ygclient","/root/yg","ygclient")
          ;
        }
        sys_shell(&DAT_00029d8f);
      }
    }
    sys_set_firmware_partition_writeable(0);
    if (iVar1 == 0) {
      sys_log(1,"upgrade ygclient complete");
      inform_upgrade_state(3);
      local_1d8[0] = -1;
      local_1d8[1] = '\0';
      local_1d8[2] = '\0';
      local_1d8[3] = '\0';
      local_1d8[4] = '\x04';
      local_1d8[5] = '\0';
      local_1d8[6] = '\0';
      local_1d8[7] = '\0';
      local_1d8[8] = 'd';
      local_1d8[9] = '\0';
      local_1d8[10] = '\0';
      local_1d8[0xb] = '\0';
      wifi_app_msg_send(0xb,0xc,local_1d8);
      sleep(5);
      sys_shell("/root/etc/init.d/S51hoslam stop");
      sys_shell("/root/etc/init.d/S70yg stop");
      sys_log(1,"ygclient stop end");
      sys_file_remove("/root/other.tar.gz");
      iVar4 = sys_get_firmware_partition_exist_flag();
      if (iVar4 != 0) {
        sys_set_firmware_partition_writeable(1);
        sys_file_remove("/root/firmware/arobot/backup/other.tar.gz");
        sys_shell(&DAT_00029d8f);
        sys_set_firmware_partition_writeable(0);
      }
      sys_log(1,"firmware_upgrade: delete backup yglcient from flash");
      sys_set_firmware_partition_writeable(0);
      sys_shell("/root/bin/reset380");
      sys_shell("/root/etc/init.d/S51hoslam start");
      sys_shell("/root/etc/init.d/S70yg start");
    }
    else {
      local_1d8[0] = -1;
      local_1d8[1] = '\0';
      local_1d8[2] = '\0';
      local_1d8[3] = '\0';
      local_1d8[4] = '\x05';
      local_1d8[5] = '\0';
      local_1d8[6] = '\0';
      local_1d8[7] = '\0';
      local_1d8[8] = 'd';
      local_1d8[9] = '\0';
      local_1d8[10] = '\0';
      local_1d8[0xb] = '\0';
      wifi_app_msg_send(0xb,0xc,local_1d8);
    }
    return iVar1;
  }
  sys_shell("mv -f %s /tmp/tmp.tar.gz",param_1);
  sys_shell("gzip -d /tmp/tmp.tar.gz");
  sys_shell("tar -xf /tmp/tmp.tar -C /tmp");
  sys_shell("rm -f /tmp/tmp.tar");
  snprintf(acStack_198,0x80,"/tmp/%s","firmware");
  iVar1 = access(acStack_198,4);
  if (iVar1 != 0) {
    pcVar2 = acStack_198;
    pcVar7 = "firmware_upgrade: folder is not exist(%s)";
    goto LAB_00019bec;
  }
  if (param_2 != (char *)0x0) {
    iVar1 = access(param_2,4);
    if (iVar1 != 0) goto LAB_00019f2c;
    strncpy(acStack_118,param_2,0x80);
    pcVar2 = __xpg_basename(acStack_118);
    strncpy(acStack_218,pcVar2,0x40);
    pcVar2 = dirname(acStack_118);
    strncpy(local_98,pcVar2,0x80);
    iVar1 = strncmp(local_98,"/tmp",4);
    if (iVar1 != 0) {
      sys_shell("mv -f %s /tmp",param_2);
      strcpy(local_98,"/tmp");
    }
    pcVar2 = strrchr(acStack_218,0x2e);
    iVar1 = strncmp(pcVar2,".gz",3);
    if (iVar1 == 0) {
      sys_shell("gzip -d %s/%s",local_98,acStack_218);
      *pcVar2 = '\0';
      pcVar2 = strrchr(acStack_218,0x2e);
    }
    iVar1 = strncmp(pcVar2,".tar",4);
    if (iVar1 == 0) {
      sys_shell("tar -xf %s/%s -C /tmp",local_98,acStack_218);
      sys_shell("rm -f %s/%s",local_98,acStack_218);
    }
    snprintf(acStack_118,0x80,"/tmp/%s","ygclient");
    iVar1 = access(acStack_118,4);
    if (iVar1 == 0) {
      iVar1 = sys_shell("mv -f %s %s",acStack_118,acStack_198);
      if (iVar1 != 0) {
        sys_log(3,"move ygclient ERROR");
        goto LAB_00019f2c;
      }
      snprintf(acStack_118,0x80,"%s/%s",acStack_198,"ygclient");
      iVar1 = access(acStack_118,4);
      if (iVar1 == 0) {
        memset(local_1d8,0,0x40);
        iVar1 = sys_get_md5(acStack_118,local_1d8);
        if (iVar1 == 0) {
          snprintf(acStack_118,0x80,"%s/%s",acStack_198,"md5.txt");
          iVar1 = access(acStack_118,4);
          if (iVar1 == 0) {
            pFVar3 = fopen(acStack_118,"a+");
            snprintf(local_98,0x80,"\nygclient                :%s\n",local_1d8);
            sVar5 = strlen(local_98);
            sVar5 = fwrite(local_98,1,sVar5,pFVar3);
            sVar6 = strlen(local_98);
            if (sVar5 != sVar6) {
              fclose(pFVar3);
              goto LAB_00019f2c;
            }
            fflush(pFVar3);
            fclose(pFVar3);
            goto LAB_00019fd4;
          }
          pcVar2 = "md5 file is not exist (%s)";
        }
        else {
          pcVar2 = "ygclient get md5 failed(%s)";
        }
      }
      else {
        pcVar2 = "ygclient is not exist after move(%s)";
      }
    }
    else {
      pcVar2 = "ygclient is not exist(%s)";
    }
    sys_log(3,pcVar2,acStack_118);
LAB_00019f2c:
    sys_log(3,"wifi_app_firmware_upgrade_grit_check ERROR");
    return -1;
  }
LAB_00019fd4:
  snprintf(acStack_118,0x80,"%s/%s",acStack_198,"firmware_upgrader");
  iVar1 = access(acStack_118,4);
  if (iVar1 == 0) {
    snprintf(acStack_118,0x80,"%s/%s",acStack_198,"md5.txt");
    iVar1 = access(acStack_118,4);
    if (iVar1 == 0) {
      pFVar3 = fopen(acStack_118,"r");
      if (pFVar3 != (FILE *)0x0) {
        memset(local_1d8,0,0x40);
        do {
          iVar1 = feof(pFVar3);
          if (iVar1 != 0) goto LAB_0001a074;
          fgets(local_98,0x80,pFVar3);
          iVar1 = strncmp(local_98,"firmware_upgrader",0x11);
        } while (iVar1 != 0);
        pcVar2 = strrchr(local_98,0x3a);
        strncpy(local_1d8,pcVar2 + 1,0x40);
LAB_0001a074:
        fclose(pFVar3);
        snprintf(acStack_118,0x80,"%s/%s",acStack_198,"firmware_upgrader");
        iVar1 = sys_file_check_md5(acStack_118,local_1d8);
        if (iVar1 != 0) {
          iVar1 = sys_get_firmware_partition_exist_flag();
          if (iVar1 != 0) {
            iVar1 = access("/tmp/firmware/firmware_upgrader",4);
            if (iVar1 == 0) {
              sys_log(3,"begin");
              iVar1 = sys_shell("strings -f %s | grep \"%s\"","/tmp/firmware/firmware_upgrader",
                                "/root/firmware/arobot/");
              if (iVar1 != 0) {
                sys_log(3,"no find /root/firmware/arobot/,old upgrade");
                sys_log(3,"end fail r = %d",iVar1);
                pcVar2 = "rm %s";
                goto LAB_0001a120;
              }
              pcVar7 = "end success r = %d";
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = "/tmp/firmware/firmware_upgrader";
              pcVar7 = "%s is not exist";
            }
            sys_log(3,pcVar7,pcVar2);
          }
          DAT_00049cf0 = 1;
          strncpy(&DAT_00049cf4,acStack_198,0x80);
          sys_shell("chmod 777 %s/%s",acStack_198,"firmware_upgrader");
          sys_shell("%s/%s &",acStack_198,"firmware_upgrader");
          sys_log(1,"firmware upgrader start");
          return 0;
        }
        sys_log(3,"md5 check failed (%s, md5:%s)",acStack_118,local_1d8);
        goto LAB_0001a014;
      }
      pcVar2 = "md5 file open error (%s)";
    }
    else {
      pcVar2 = "md5 file is not exist (%s)";
    }
    sys_log(3,pcVar2,acStack_118);
  }
LAB_0001a014:
  sys_log(3,"firmware_upgrade: upgrader is not exist(%s)",acStack_198);
  pcVar2 = "rm -rf %s";
LAB_0001a120:
  sys_shell(pcVar2,acStack_198);
  return -1;
}

