// rea decompile_all
// name: FUN_00384214
// address: 0x384214
// body: available
// range: 0x384214-0x384351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00384214(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint *__dest;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined *local_38;
  void *local_34;
  int *local_30;
  undefined1 auStack_2c [4];
  int *local_28;
  size_t local_24;
  
  FUN_0038403c(&local_38,param_1,param_2);
  local_40 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  local_44 = (uint *)0x0;
  local_3c = 1;
  FUN_00383dd4(&local_38,&local_44);
  if (*(float *)((int)local_34 + 0xc) <= 0.0) {
    __dest = (uint *)0x0;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x10);
    if (*(code **)(*piVar5 + 0x4c) == FUN_0037b08c + 1) {
      iVar2 = piVar5[0x27];
      local_44 = *(uint **)(iVar2 + 0x38);
      if (local_44 == (uint *)0x0) {
        FUN_002dddb0(iVar2,0,&local_44);
      }
      else {
        uVar3 = *local_44;
        iVar4 = *(int *)(iVar2 + 0x3c);
        *(uint *)(iVar2 + 0x38) = local_44[1];
        *local_44 = uVar3 & 0x3ffffff;
        *(int *)(iVar2 + 0x3c) = iVar4 + 1;
      }
      __dest = local_44;
      iVar2 = piVar5[4];
      *local_44 = 0;
      iVar4 = iVar2 + 0x1f;
      iVar2 = iVar2 + 0x3e;
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      local_44[3] = 0xbf800000;
      local_44[2] = 0;
      local_44[1] = 0x80000000;
      if (0 < iVar2 >> 5) {
        memset(local_44 + 5,0,(iVar2 >> 5) << 2);
      }
      __dest[4] = 0;
    }
    else {
      __dest = (uint *)(**(code **)(*piVar5 + 0x4c))(0xbf800000,piVar5,0);
    }
    memcpy(__dest,local_34,local_24);
  }
  local_38 = &DAT_00466b60;
  if (local_28 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_28);
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_00383ef4(auStack_2c);
      FUN_0027f94c(local_28);
    }
  }
  if (local_30 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_30);
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_00383ef4(&local_34);
      FUN_0027f94c(local_30);
      return __dest;
    }
  }
  return __dest;
}

