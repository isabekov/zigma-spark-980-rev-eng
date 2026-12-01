// rea decompile_all
// name: FUN_002606b4
// address: 0x2606b4
// body: available
// range: 0x2606b4-0x260841 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002606b4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  piVar8 = *(int **)(param_1 + 0x30);
  uVar9 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_002669c4(piVar8,0xb,0,0,0);
  param_2[2] = iVar1;
  *param_2 = 0xc;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  param_2[4] = 0xffffffff;
  param_2[5] = 0xffffffff;
  local_2c = 0;
  local_34 = 0;
  local_30 = 0;
  local_50[0] = 0;
  local_48 = 0;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = param_2;
  FUN_00266e2c(uVar2,param_2);
  FUN_0025eff8(param_1,0x7b);
  while (iVar4 = *(int *)(param_1 + 0x10), iVar4 != 0x7d) {
    if (local_50[0] == 0) {
LAB_00260722:
      if (iVar4 == 0x5b) goto LAB_0026077a;
LAB_00260726:
      if ((iVar4 == 0x124) && (iVar4 = FUN_0026850c(param_1), iVar4 == 0x3d)) goto LAB_0026077a;
      FUN_002602f0(param_1,local_50,0);
      local_2c = local_2c + 1;
      local_30 = local_30 + 1;
      iVar4 = *(int *)(param_1 + 0x10);
    }
    else {
      FUN_00266e2c(piVar8,local_50);
      local_50[0] = 0;
      if (local_2c == 0x32) {
        FUN_002674a0(piVar8,local_38[2],local_30);
        iVar4 = *(int *)(param_1 + 0x10);
        local_2c = 0;
        goto LAB_00260722;
      }
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 != 0x5b) goto LAB_00260726;
LAB_0026077a:
      FUN_00260640(param_1,&local_38,&local_34);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if ((iVar4 != 0x2c) && (iVar4 != 0x3b)) break;
    FUN_002684dc(param_1);
  }
  FUN_0025f5f8(param_1,0x7d,0x7b,uVar9);
  if (local_2c != 0) {
    if (local_50[0] - 0xdU < 2) {
      FUN_00266aac(piVar8,local_50,0xffffffff);
      FUN_002674a0(piVar8,local_38[2],local_30,0xffffffff);
      local_30 = local_30 + -1;
    }
    else {
      if (local_50[0] != 0) {
        FUN_00266e2c(piVar8,local_50);
      }
      FUN_002674a0(piVar8,local_38[2],local_30,local_2c);
    }
  }
  iVar7 = *(int *)(*piVar8 + 0x30);
  uVar5 = *(uint *)(iVar7 + iVar1 * 4);
  iVar4 = FUN_0025e844(local_30);
  iVar3 = *piVar8;
  *(uint *)(iVar7 + iVar1 * 4) = uVar5 & 0x7fffff | iVar4 << 0x17;
  iVar4 = *(int *)(iVar3 + 0x30);
  uVar6 = *(uint *)(iVar4 + iVar1 * 4);
  uVar5 = FUN_0025e844(local_34);
  *(uint *)(iVar4 + iVar1 * 4) = (uVar5 & 0x1ff) << 0xe | uVar6 & 0xff803fff;
  return;
}

