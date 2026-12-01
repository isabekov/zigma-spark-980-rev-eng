// rea decompile_all
// name: FUN_003befa4
// address: 0x3befa4
// body: available
// range: 0x3befa4-0x3bf08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003befa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_50;
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 **local_38;
  int *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  
  local_48 = &LAB_003be76c_1;
  iVar2 = FUN_003be8a4(param_1,param_2,0,param_3,param_4,&local_48,&local_50,auStack_4c,1);
  if (iVar2 == 0) {
    return 0;
  }
  if (-1 < iVar2) {
    param_2 = 0xffffffff;
  }
  local_44 = param_1;
  local_40 = param_3;
  local_3c = param_4;
  local_38 = &local_48;
  local_34 = &local_50;
  local_30 = auStack_4c;
  local_2c = param_2;
  dl_iterate_phdr(0x3bef21,&local_44);
  if (*(int *)(param_1 + 4) == 0) {
    if (local_50 == 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        *(undefined1 **)(param_1 + 0x14) = &LAB_003be784_1;
      }
    }
    else {
      *(undefined1 **)(param_1 + 0x14) = &LAB_003be7ac_1;
    }
  }
  else {
    if (local_50 == 0) {
      piVar3 = (int *)(param_1 + 0x14);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        if (*piVar3 != 0) goto LAB_003bf046;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = (int)&LAB_003be784_1;
LAB_003bf046:
      DataMemoryBarrier(0x1b);
    }
    else {
      DataMemoryBarrier(0x1b);
      *(undefined1 **)(param_1 + 0x14) = &LAB_003be7ac_1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      DataMemoryBarrier(0x1b);
      if (*(undefined1 **)(param_1 + 0xc) != &LAB_003be76c_1 &&
          *(undefined1 **)(param_1 + 0xc) != (undefined1 *)0x0) {
        return 1;
      }
      goto LAB_003bf062;
    }
  }
  if (*(undefined1 **)(param_1 + 0xc) != &LAB_003be76c_1 &&
      *(undefined1 **)(param_1 + 0xc) != (undefined1 *)0x0) {
    return 1;
  }
LAB_003bf062:
  *param_5 = local_48;
  return 1;
}

