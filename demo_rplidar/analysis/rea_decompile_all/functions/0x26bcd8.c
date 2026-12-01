// rea decompile_all
// name: FUN_0026bcd8
// address: 0x26bcd8
// body: available
// range: 0x26bcd8-0x26be77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026bcd8(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *__s1;
  char *pcVar7;
  size_t sVar8;
  tm *local_1084;
  int iStack_1070;
  time_t tStack_106c;
  char local_1068;
  undefined1 auStack_1067 [3];
  tm tStack_1064;
  int local_1038;
  uint local_1034;
  uint local_1030;
  
  pcVar1 = (char *)FUN_00265c10(param_1,1,&DAT_003eeb84,&iStack_1070);
  iVar2 = FUN_0025a4b0(param_1,2);
  if (iVar2 < 1) {
    tStack_106c = time((time_t *)0x0);
  }
  else {
    tStack_106c = FUN_0026b9e8(param_1,2);
  }
  if (*pcVar1 == '!') {
    local_1084 = gmtime_r(&tStack_106c,&tStack_1064);
    pcVar7 = pcVar1 + 1;
  }
  else {
    local_1084 = localtime_r(&tStack_106c,&tStack_1064);
    pcVar7 = pcVar1;
  }
  if (local_1084 == (tm *)0x0) {
    FUN_0026506c(param_1,"time result cannot be represented in this installation");
  }
  if (((*pcVar7 == '*') && (pcVar7[1] == 't')) && (pcVar7[2] == '\0')) {
    FUN_0025ab68(param_1,0,9);
    FUN_0026baac(param_1,local_1084);
    return 1;
  }
  pcVar1 = pcVar1 + iStack_1070;
  local_1068 = '%';
  FUN_00265774(param_1,&local_1038);
  if (pcVar7 < pcVar1) {
    do {
      while (*pcVar7 == '%') {
        __s1 = pcVar7 + 1;
        pcVar6 = (char *)FUN_002655cc(&local_1038,0xfa);
        if (0 < (int)pcVar1 - (int)__s1) {
          sVar8 = 1;
          cVar5 = 'a';
          pcVar7 = "aAbBcCdDeFgGhHIjmMnprRStTuUVwWxXyYzZ%||EcECExEXEyEYOdOeOHOIOmOMOSOuOUOVOwOWOy";
          do {
            if (cVar5 == '|') {
              sVar8 = sVar8 + 1;
            }
            else {
              iVar2 = memcmp(__s1,pcVar7,sVar8);
              if (iVar2 == 0) {
                pcVar7 = __s1 + sVar8;
                memcpy(auStack_1067,__s1,sVar8);
                auStack_1067[sVar8] = 0;
                goto LAB_0026bdf2;
              }
            }
            pcVar7 = pcVar7 + sVar8;
            cVar5 = *pcVar7;
          } while (cVar5 != '\0' && (int)sVar8 <= (int)pcVar1 - (int)__s1);
        }
        uVar3 = FUN_0025a8f8(param_1,"invalid conversion specifier \'%%%s\'",__s1);
        FUN_002650a4(param_1,1,uVar3);
        pcVar7 = __s1;
LAB_0026bdf2:
        sVar8 = strftime(pcVar6,0xfa,&local_1068,local_1084);
        local_1030 = sVar8 + local_1030;
        if (pcVar1 <= pcVar7) goto LAB_0026be08;
      }
      if (local_1034 <= local_1030) {
        FUN_002655cc(&local_1038,1);
      }
      uVar4 = local_1030 + 1;
      pcVar6 = pcVar7 + 1;
      *(char *)(local_1038 + local_1030) = *pcVar7;
      pcVar7 = pcVar6;
      local_1030 = uVar4;
    } while (pcVar6 < pcVar1);
  }
LAB_0026be08:
  FUN_002656c8(&local_1038);
  return 1;
}

