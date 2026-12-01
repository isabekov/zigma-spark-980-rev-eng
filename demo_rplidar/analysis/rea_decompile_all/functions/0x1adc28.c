// rea decompile_all
// name: FUN_001adc28
// address: 0x1adc28
// body: available
// range: 0x1adc28-0x1ade05 inclusive
// range: 0x1ade1a-0x1ade25 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001adc28(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  uint local_30;
  int local_2c;
  
  pvVar6 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  iVar5 = (int)pvVar9 - (int)pvVar6;
  iVar4 = iVar5 >> 3;
  uVar11 = iVar4 * 0x38e38e39;
  if (uVar11 == 0) {
    local_30 = 0x48;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0x38e38e3 < (uint)(iVar4 * 0x71c71c72))) {
    local_30 = 0xffffffd8;
  }
  else {
    if (iVar4 * 0x71c71c72 == 0) {
      pvVar2 = (void *)0x0;
      local_30 = 0;
      goto LAB_001adc76;
    }
    local_30 = iVar4 << 4;
  }
  pvVar2 = operator_new(local_30);
  pvVar6 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  iVar5 = (int)pvVar9 - (int)pvVar6;
LAB_001adc76:
  if ((int)pvVar2 + iVar5 != 0) {
    FUN_001adb60((int)pvVar2 + iVar5,param_2);
    pvVar6 = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
  }
  if (pvVar6 == pvVar9) {
    local_2c = (int)pvVar2 + 0x48;
  }
  else {
    uVar11 = (uint)((int)pvVar9 - ((int)pvVar6 + 0x48)) >> 3;
    iVar5 = (int)pvVar2 + 0x20;
    iVar4 = (int)pvVar6 + 0x20;
    uVar12 = uVar11 * 0x18e38e39 & 0x1fffffff;
    pvVar3 = pvVar2;
    do {
      if (pvVar3 != (void *)0x0) {
        uVar7 = *(undefined4 *)(iVar4 + -0x20);
        *(undefined4 *)(iVar5 + -0x18) = 0;
        *(undefined4 *)(iVar5 + -0x14) = 0;
        *(undefined4 *)(iVar5 + -0x1c) = 0;
        *(undefined4 *)(iVar5 + -0x20) = uVar7;
        *(undefined4 *)(iVar5 + -0x1c) = *(undefined4 *)(iVar4 + -0x1c);
        *(undefined4 *)(iVar4 + -0x1c) = 0;
        uVar7 = *(undefined4 *)(iVar5 + -0x18);
        *(undefined4 *)(iVar5 + -0x18) = *(undefined4 *)(iVar4 + -0x18);
        *(undefined4 *)(iVar4 + -0x18) = uVar7;
        uVar7 = *(undefined4 *)(iVar5 + -0x14);
        *(undefined4 *)(iVar5 + -0x14) = *(undefined4 *)(iVar4 + -0x14);
        *(undefined4 *)(iVar4 + -0x14) = uVar7;
        *(undefined4 *)(iVar5 + -0xc) = 0;
        *(undefined4 *)(iVar5 + -8) = 0;
        *(undefined4 *)(iVar5 + -0x10) = 0;
        *(undefined4 *)(iVar5 + -0x10) = *(undefined4 *)(iVar4 + -0x10);
        *(undefined4 *)(iVar4 + -0x10) = 0;
        uVar7 = *(undefined4 *)(iVar5 + -0xc);
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(iVar4 + -0xc);
        *(undefined4 *)(iVar4 + -0xc) = uVar7;
        uVar7 = *(undefined4 *)(iVar5 + -8);
        *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)(iVar4 + -8) = uVar7;
        *(undefined4 *)((int)pvVar3 + 0x20) = 0;
        *(undefined4 *)((int)pvVar3 + 0x24) = 0;
        *(undefined4 *)((int)pvVar3 + 0x28) = 0;
        *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
        *(int *)(iVar5 + 8) = iVar5;
        *(int *)(iVar5 + 0xc) = iVar5;
        iVar8 = *(int *)(iVar4 + 4);
        *(undefined4 *)(iVar5 + 0x10) = 0;
        if (iVar8 != 0) {
          *(int *)(iVar5 + 4) = iVar8;
          uVar7 = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          *(int *)(iVar8 + 4) = iVar5;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(int *)(iVar4 + 8) = iVar4;
          *(int *)(iVar4 + 0xc) = iVar4;
          *(undefined4 *)(iVar5 + 0x10) = uVar7;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
        *(undefined8 *)(iVar5 + 0x18) = *(undefined8 *)(iVar4 + 0x18);
        *(undefined8 *)(iVar5 + 0x20) = *(undefined8 *)(iVar4 + 0x20);
      }
      pvVar3 = (void *)((int)pvVar3 + 0x48);
      iVar5 = iVar5 + 0x48;
      iVar4 = iVar4 + 0x48;
    } while ((void *)((int)pvVar2 + (uVar12 + 1) * 0x48) != pvVar3);
    local_2c = (int)pvVar2 + (uVar12 + uVar11 * -0x38e38e38) * 8 + 0x90;
    pvVar3 = (void *)((int)pvVar6 + 0x48);
    while( true ) {
      pvVar1 = *(void **)((int)pvVar6 + 0x24);
      while (pvVar1 != (void *)0x0) {
        FUN_0003226c((int)pvVar6 + 0x1c,*(undefined4 *)((int)pvVar1 + 0xc));
        pvVar10 = *(void **)((int)pvVar1 + 8);
        operator_delete(pvVar1);
        pvVar1 = pvVar10;
      }
      if (*(void **)((int)pvVar6 + 0x10) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 0x10));
      }
      if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 4));
      }
      if (pvVar3 == pvVar9) break;
      pvVar6 = pvVar3;
      pvVar3 = (void *)((int)pvVar3 + 0x48);
    }
    pvVar9 = (void *)*param_1;
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = local_30 + (int)pvVar2;
  param_1[1] = local_2c;
  return;
}

