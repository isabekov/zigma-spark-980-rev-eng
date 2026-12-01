// rea decompile_all
// name: FUN_0038403c
// address: 0x38403c
// body: available
// range: 0x38403c-0x3841e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0038403c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  
  piVar7 = param_1 + 3;
  puVar6 = param_1 + 1;
  *param_1 = &DAT_00466b60;
  param_1[7] = param_3;
  param_1[6] = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar3 = FUN_00383dd0(param_2);
  param_1[5] = *(undefined4 *)(*(int *)(iVar3 + 0x9c) + 0x1c);
  local_28 = FUN_0027f95c();
  if (local_28 == 0) {
    local_24 = (int *)0x0;
    if (puVar6 != &local_28) goto LAB_003840aa;
  }
  else {
    local_24 = (int *)FUN_0027f95c(4);
    *local_24 = 1;
    if (puVar6 != &local_28) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_24);
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0x1b);
LAB_003840aa:
      piVar2 = local_24;
      piVar5 = (int *)param_1[2];
      if (piVar5 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          FUN_00383ef4(puVar6);
          FUN_0027f94c(param_1[2]);
        }
      }
      param_1[2] = piVar2;
      param_1[1] = local_28;
      if (local_24 == (int *)0x0) goto LAB_003840ee;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_00383ef4(&local_28);
      FUN_0027f94c(local_24);
    }
  }
LAB_003840ee:
  memset((void *)param_1[1],0,param_1[5]);
  iVar3 = param_1[1];
  uVar4 = param_1[5];
  *(undefined4 *)(iVar3 + 0xc) = 0xbf800000;
  *(undefined4 *)(iVar3 + 4) = 0x80000000;
  local_20 = FUN_0027f95c(uVar4);
  if (local_20 == 0) {
    local_1c = (int *)0x0;
    if (piVar7 == &local_20) goto LAB_00384182;
LAB_0038413e:
    piVar2 = local_1c;
    piVar5 = (int *)param_1[4];
    if (piVar5 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        FUN_00383ef4(piVar7);
        FUN_0027f94c(param_1[4]);
      }
    }
    param_1[4] = piVar2;
    param_1[3] = local_20;
    if (local_1c == (int *)0x0) goto LAB_00384182;
  }
  else {
    local_1c = (int *)FUN_0027f95c(4);
    *local_1c = 1;
    if (piVar7 != &local_20) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1c);
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0x1b);
      goto LAB_0038413e;
    }
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_1c);
    iVar3 = *local_1c;
    bVar1 = (bool)hasExclusiveAccess(local_1c);
  } while (!bVar1);
  *local_1c = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    FUN_00383ef4(&local_20);
    FUN_0027f94c(local_1c);
  }
LAB_00384182:
  memset((void *)param_1[3],0,param_1[5]);
  return param_1;
}

