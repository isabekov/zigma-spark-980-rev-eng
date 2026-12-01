// rea decompile_all
// name: FUN_0010f000
// address: 0x10f000
// body: available
// range: 0x10f000-0x10f143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f000(int *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int local_2c;
  
  pvVar7 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  iVar6 = (int)pvVar8 - (int)pvVar7;
  iVar4 = iVar6 >> 3;
  uVar10 = iVar4 * -0x55555555;
  if (uVar10 == 0) {
    uVar10 = 0x18;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0xaaaaaaa < (uint)(iVar4 * 0x55555556))) {
    uVar10 = 0xfffffff0;
  }
  else {
    if (iVar4 * 0x55555556 == 0) {
      iVar4 = 0x18;
      pvVar2 = (void *)0x0;
      local_2c = 0;
      goto LAB_0010f052;
    }
    uVar10 = iVar4 << 4;
  }
  pvVar2 = operator_new(uVar10);
  pvVar8 = (void *)param_1[1];
  local_2c = (int)pvVar2 + uVar10;
  pvVar7 = (void *)*param_1;
  iVar4 = (int)pvVar2 + 0x18;
  iVar6 = (int)pvVar8 - (int)pvVar7;
LAB_0010f052:
  iVar6 = (int)pvVar2 + iVar6;
  if (iVar6 != 0) {
    iVar13 = *(int *)(param_2 + 8);
    iVar3 = iVar6 + 4;
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(int *)(iVar6 + 0xc) = iVar3;
    *(int *)(iVar6 + 0x10) = iVar3;
    if (iVar13 != 0) {
      uVar11 = *(undefined4 *)(param_2 + 0xc);
      uVar12 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(iVar6 + 8) = iVar13;
      *(undefined4 *)(iVar6 + 0xc) = uVar11;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      *(int *)(iVar13 + 4) = iVar3;
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(iVar6 + 0x14) = uVar12;
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(int *)(param_2 + 0xc) = param_2 + 4;
      *(int *)(param_2 + 0x10) = param_2 + 4;
    }
  }
  if (pvVar8 != pvVar7) {
    iVar4 = (int)pvVar7 + 4;
    uVar10 = (int)pvVar8 - ((int)pvVar7 + 0x18) & 0xfffffff8;
    pvVar5 = pvVar2;
    do {
      iVar6 = (int)pvVar5 + 4;
      if (pvVar5 != (void *)0x0) {
        *(undefined4 *)((int)pvVar5 + 4) = 0;
        *(undefined4 *)((int)pvVar5 + 8) = 0;
        *(int *)((int)pvVar5 + 0xc) = iVar6;
        *(int *)((int)pvVar5 + 0x10) = iVar6;
        iVar3 = *(int *)(iVar4 + 4);
        *(undefined4 *)((int)pvVar5 + 0x14) = 0;
        if (iVar3 != 0) {
          *(int *)((int)pvVar5 + 8) = iVar3;
          uVar11 = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)((int)pvVar5 + 0xc) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)((int)pvVar5 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
          *(int *)(iVar3 + 4) = iVar6;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(int *)(iVar4 + 8) = iVar4;
          *(int *)(iVar4 + 0xc) = iVar4;
          *(undefined4 *)((int)pvVar5 + 0x14) = uVar11;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
      }
      iVar4 = iVar4 + 0x18;
      pvVar5 = (void *)((int)pvVar5 + 0x18);
    } while (uVar10 + 0x1c + (int)pvVar7 != iVar4);
    iVar4 = uVar10 + 0x30 + (int)pvVar2;
    pvVar5 = (void *)((int)pvVar7 + 0x18);
    while( true ) {
      pvVar1 = *(void **)((int)pvVar7 + 8);
      while (pvVar1 != (void *)0x0) {
        FUN_0002fc74(pvVar7,*(undefined4 *)((int)pvVar1 + 0xc));
        pvVar9 = *(void **)((int)pvVar1 + 8);
        operator_delete(pvVar1);
        pvVar1 = pvVar9;
      }
      if (pvVar5 == pvVar8) break;
      pvVar7 = pvVar5;
      pvVar5 = (void *)((int)pvVar5 + 0x18);
    }
    pvVar7 = (void *)*param_1;
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *param_1 = (int)pvVar2;
  param_1[1] = iVar4;
  param_1[2] = local_2c;
  return;
}

