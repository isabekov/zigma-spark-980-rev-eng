// rea decompile_all
// name: FUN_00256f3a
// address: 0x256f3a
// body: available
// range: 0x256f3a-0x2571f1 inclusive
// range: 0x257200-0x257209 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00256f3a(uint param_1,uint param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *__s1;
  bool bVar6;
  uint local_450;
  uint uStack_44c;
  char *local_444;
  char *local_440;
  undefined1 auStack_43c [24];
  undefined1 auStack_424 [1024];
  undefined1 auStack_24 [4];
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
  do {
    local_18 = open("/proc/self/maps",0);
    if ((local_18 < 0) && (piVar2 = __errno_location(), *piVar2 == 4)) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
  } while (bVar6);
  FUN_00256c46(auStack_24,local_18);
  iVar3 = FUN_00256ca6(auStack_24);
  if (iVar3 < 0) {
    iVar3 = -1;
  }
  else {
    uVar4 = FUN_00256ca6(auStack_24);
    FUN_00256cbe(auStack_43c,uVar4,auStack_424,0x400);
    do {
      do {
        do {
          cVar1 = FUN_00256cfe(auStack_43c,&local_440,&local_444);
          if (cVar1 != '\x01') {
            iVar3 = -1;
            goto LAB_002571e4;
          }
          local_440 = (char *)FUN_00256e96(local_440,local_444,param_3);
          if ((local_440 == local_444) || (*local_440 != '-')) {
            iVar3 = -1;
            goto LAB_002571e4;
          }
          local_440 = local_440 + 1;
          pcVar5 = (char *)FUN_00256e96(local_440,local_444,&local_450);
          if ((pcVar5 == local_444) || (*pcVar5 != ' ')) {
            iVar3 = -1;
            local_440 = pcVar5;
            goto LAB_002571e4;
          }
          __s1 = pcVar5 + 1;
          bVar6 = param_3[1] <= param_2;
          if (param_2 == param_3[1]) {
            bVar6 = *param_3 <= param_1;
          }
          local_440 = __s1;
        } while (!bVar6);
        bVar6 = uStack_44c <= param_2;
        if (param_2 == uStack_44c) {
          bVar6 = local_450 <= param_1;
        }
      } while (bVar6);
      for (; (local_440 < local_444 && (*local_440 != ' ')); local_440 = local_440 + 1) {
      }
      local_1c = __s1;
      if ((local_440 == local_444) || (local_440 < pcVar5 + 5)) {
        iVar3 = -1;
        goto LAB_002571e4;
      }
      iVar3 = memcmp(__s1,&DAT_003eca4c,3);
    } while (iVar3 != 0);
    local_14 = 0;
    do {
      while( true ) {
        local_440 = local_440 + 1;
        if (local_444 <= local_440) goto LAB_0025717e;
        if (*local_440 != ' ') break;
        local_14 = local_14 + 1;
      }
    } while (local_14 < 3);
LAB_0025717e:
    if (local_440 == local_444) {
      iVar3 = -1;
    }
    else {
      do {
        local_20 = open(local_440,0);
        if ((local_20 < 0) && (piVar2 = __errno_location(), *piVar2 == 4)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      } while (bVar6);
      if (local_20 < 0) {
        iVar3 = -1;
      }
      else {
        iVar3 = local_20;
      }
    }
  }
LAB_002571e4:
  FUN_00256c64(auStack_24);
  return iVar3;
}

