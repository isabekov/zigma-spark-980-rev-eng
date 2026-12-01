// rea decompile_all
// name: wifi_app_voice_mgr
// address: 0x1b7bc
// body: available
// range: 0x1b7bc-0x1ba0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 wifi_app_voice_mgr(void)

{
  dirent **ppdVar1;
  int iVar2;
  int iVar3;
  uint *__ptr;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  dirent **local_a4;
  char acStack_a0 [128];
  
  iVar2 = pthread_mutex_init((pthread_mutex_t *)&DAT_00049dd4,(pthread_mutexattr_t *)0x0);
  if (iVar2 == 0) {
    DAT_00049dd0 = sys_queue_create(5);
    if (DAT_00049dd0 != 0) {
      pcVar5 = getenv("GPIO_AUDIO_PA_380");
      if (pcVar5 == (char *)0x0) {
        iVar2 = 0x23;
      }
      else {
        iVar2 = atoi(pcVar5);
        if (iVar2 < 1) {
          iVar2 = 0x23;
        }
      }
      DAT_0003f60c = iVar2;
      pcVar5 = getenv("BOARD_MODEL");
      if ((pcVar5 == (char *)0x0) && (iVar3 = access("/sys/class/gpio/gpio147/value",4), iVar3 == 0)
         ) {
        DAT_0003f608 = 0x93;
      }
      else {
        DAT_0003f608 = 0xffffffff;
      }
      sys_shell("echo %d > /sys/class/gpio/export 2>/dev/null",iVar2);
      sys_shell("echo out > /sys/class/gpio/gpio%d/direction",DAT_0003f60c);
      sys_shell("echo 0 > /sys/class/gpio/gpio%d/value",DAT_0003f60c);
      _DAT_00049d94 = 0;
      DAT_00049d90 = '\x01';
      DAT_00049d93 = -1;
      iVar2 = access("/root/etc/init.d/S00voice",4);
      if (iVar2 == 0) {
        uVar6 = sys_shell_result_to_int("/root/etc/init.d/S00voice volume");
        sys_log(1,"get volume from file: %d",uVar6);
        if (10 < uVar6 - 0x35) {
          uVar6 = 0x3f;
          sys_shell("sed -i \'s/^VOLUME=.*/VOLUME=%d/\' %s",0x3f,"/root/etc/init.d/S00voice");
        }
      }
      else {
        uVar6 = 0xffffffff;
        sys_log(3,"access S00voice FAILED");
      }
      DAT_00049d91 = (undefined1)uVar6;
      if ((uVar6 & 0xff) == 0xff) {
        uVar6 = 0x4e;
      }
      else {
        uVar6 = (uVar6 - 0x35) * 10 & 0xff;
      }
      DAT_00049d92 = (undefined1)uVar6;
      if (uVar6 == 0) {
        DAT_00049d90 = '\0';
      }
      sys_cat_file("/root/voice/version",&DAT_00049d98,0x10);
      sys_log(1,"get voice version from file: %s-%s","/root/voice/version",&DAT_00049d98);
      FUN_0001b674("/root/voice/uuid",&DAT_00049d98);
      sys_log(1,"voice volume percent: %d",DAT_00049d92);
LAB_0001b8b4:
      do {
        do {
          while( true ) {
            usleep(50000);
            pthread_mutex_lock((pthread_mutex_t *)&DAT_00049dd4);
            iVar2 = sys_queue_is_empty(DAT_00049dd0);
            if (iVar2 == 0) break;
            if ((((DAT_00049d93 == -1) && (iVar2 = sys_is_process_exist("madplay"), iVar2 == 0)) &&
                (iVar2 = sys_is_process_exist("tinyplay"), iVar2 == 0)) || (DAT_00049d93 == '\x01'))
            {
              FUN_0001b608();
            }
LAB_0001b8e6:
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
          }
          if ((DAT_00049d93 == -1) &&
             ((iVar2 = sys_is_process_exist("madplay"), iVar2 == 1 ||
              (iVar2 = sys_is_process_exist("tinyplay"), iVar2 == 1)))) goto LAB_0001b8e6;
          __ptr = (uint *)sys_queue_pop_head(DAT_00049dd0);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
        } while (__ptr == (uint *)0x0);
        _DAT_00049d94 = *__ptr;
        free(__ptr);
      } while (DAT_00049d90 == '\0');
      uVar6 = _DAT_00049d94 & 0xffff;
      DAT_00049dcc = uVar6;
      iVar2 = scandir("/root/voice",&local_a4,(__selector *)&LAB_0001b640_1,alphasort);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        sys_log(3,"get voice file failed, %s",pcVar5);
      }
      else if (iVar2 != 0) {
        sprintf(acStack_a0,"%s/%s","/root/voice",(*local_a4)->d_name);
        iVar3 = 0;
        do {
          ppdVar1 = local_a4 + iVar3;
          iVar3 = iVar3 + 1;
          free(*ppdVar1);
        } while (iVar3 < iVar2);
        free(local_a4);
        sys_log(1,"wifi_app_voice_player: %d",uVar6);
        pcVar5 = __xpg_basename(acStack_a0);
        pcVar5 = strrchr(pcVar5,0x2e);
        iVar2 = strncmp(pcVar5,".mp3",4);
        if (iVar2 == 0) {
          FUN_0001b5b4();
          pcVar5 = "madplay -q %s";
        }
        else {
          iVar2 = strncmp(pcVar5,".wav",4);
          if (iVar2 != 0) {
            sys_log(3,"unsuport voice file!");
            goto LAB_0001b8b4;
          }
          FUN_0001b5b4();
          pcVar5 = "tinyplay %s";
        }
        sys_shell(pcVar5,acStack_a0);
        goto LAB_0001b8b4;
      }
      sys_log(3,"cannot find voice file name, %d",uVar6);
      goto LAB_0001b8b4;
    }
    pcVar5 = "creat voice_player_queue ERROR";
    DAT_00049dd0 = 0;
  }
  else {
    pcVar5 = "init voice_player_mutex error";
  }
  sys_log(3,pcVar5);
  return 0;
}

