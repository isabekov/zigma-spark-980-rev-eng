// rea decompile_all
// name: FUN_001a6280
// address: 0x1a6280
// body: available
// range: 0x1a6280-0x1a63bb inclusive
// range: 0x1a63ce-0x1a63d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a6280(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *local_2c;
  
  puVar11 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar8 - (int)puVar11;
  iVar4 = iVar1 >> 2;
  uVar6 = iVar4 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar4 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar4 * 0x55555556 == 0) {
      uVar6 = 0;
      local_2c = (undefined4 *)0x0;
      goto LAB_001a62d6;
    }
    uVar6 = iVar4 << 3;
  }
  local_2c = operator_new(uVar6);
  puVar11 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar8 - (int)puVar11;
LAB_001a62d6:
  if ((int)local_2c + iVar1 != 0) {
    FUN_001a5d5c((int)local_2c + iVar1,param_2);
    puVar11 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
  }
  if (puVar8 == puVar11) {
    puVar10 = local_2c + 3;
  }
  else {
    puVar5 = puVar11 + 3;
    uVar9 = ((uint)((int)puVar8 - (int)puVar5) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = local_2c;
    puVar3 = puVar5;
    puVar10 = local_2c;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = puVar3[-3];
        puVar3[-3] = 0;
        uVar7 = puVar10[1];
        puVar10[1] = puVar3[-2];
        puVar3[-2] = uVar7;
        uVar7 = puVar10[2];
        puVar10[2] = puVar3[-1];
        puVar3[-1] = uVar7;
      }
      puVar2 = puVar2 + 3;
      puVar3 = puVar3 + 3;
      puVar10 = puVar10 + 3;
    } while (puVar2 != local_2c + (uVar9 + 1) * 3);
    puVar10 = local_2c + uVar9 * 3 + 6;
    while( true ) {
      puVar2 = puVar5;
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar2 == puVar8) break;
      puVar5 = puVar2 + 3;
      puVar11 = puVar2;
    }
    puVar8 = (undefined4 *)*param_1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  param_1[1] = puVar10;
  *param_1 = local_2c;
  param_1[2] = (int)local_2c + uVar6;
  return;
}

