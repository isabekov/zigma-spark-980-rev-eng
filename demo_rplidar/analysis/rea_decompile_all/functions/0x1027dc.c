// rea decompile_all
// name: FUN_001027dc
// address: 0x1027dc
// body: available
// range: 0x1027dc-0x1029e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001027dc(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *local_50 [4];
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar5 = (param_3 + -1) / 2;
  iVar10 = param_2;
  if (param_2 < iVar5) {
    iVar7 = *param_1;
    iVar14 = param_1[3];
    iVar15 = (iVar7 - param_1[1] >> 2) * -0x55555555;
    iVar6 = param_2;
    do {
      iVar11 = (iVar6 + 1) * 2;
      uVar3 = iVar11 + iVar15;
      if (uVar3 < 0x2a) {
        iVar16 = iVar7 + (iVar6 + 1) * 0x18;
        uVar9 = iVar11 + -1 + iVar15;
        if (uVar9 < 0x2a) goto LAB_00102842;
LAB_001028d0:
        if ((int)uVar9 < 1) {
          uVar13 = ~(~uVar9 / 0x2a);
        }
        else {
          uVar13 = (int)uVar9 / 0x2a;
        }
        iVar12 = *(int *)(iVar14 + uVar13 * 4) + (uVar9 + uVar13 * -0x2a) * 0xc;
      }
      else {
        if ((int)uVar3 < 1) {
          uVar9 = ~(~uVar3 / 0x2a);
        }
        else {
          uVar9 = (int)uVar3 / 0x2a;
        }
        iVar16 = *(int *)(iVar14 + uVar9 * 4) + (uVar3 + uVar9 * -0x2a) * 0xc;
        uVar9 = iVar11 + -1 + iVar15;
        if (0x29 < uVar9) goto LAB_001028d0;
LAB_00102842:
        iVar12 = iVar7 + (iVar11 + -1) * 0xc;
      }
      iVar10 = iVar11 + -1;
      uVar13 = uVar9;
      if (*(ushort *)(iVar16 + 8) <= *(ushort *)(iVar12 + 8)) {
        iVar10 = iVar11;
        uVar13 = uVar3;
      }
      uVar3 = iVar15 + iVar6;
      if (*(ushort *)(iVar16 + 8) <= *(ushort *)(iVar12 + 8)) {
        uVar9 = uVar13;
      }
      if (uVar3 < 0x2a) {
        puVar2 = (undefined4 *)(iVar7 + iVar6 * 0xc);
      }
      else {
        if ((int)uVar3 < 1) {
          uVar4 = ~(~uVar3 / 0x2a);
        }
        else {
          uVar4 = (int)uVar3 / 0x2a;
        }
        puVar2 = (undefined4 *)(*(int *)(iVar14 + uVar4 * 4) + (uVar3 + uVar4 * -0x2a) * 0xc);
      }
      if (uVar13 < 0x2a) {
        puVar8 = (undefined4 *)(iVar7 + iVar10 * 0xc);
      }
      else {
        if ((int)uVar9 < 1) {
          uVar3 = ~(~uVar13 / 0x2a);
        }
        else {
          uVar3 = (int)uVar9 / 0x2a;
        }
        puVar8 = (undefined4 *)(*(int *)(iVar14 + uVar3 * 4) + (uVar9 + uVar3 * -0x2a) * 0xc);
      }
      uVar1 = puVar8[1];
      *puVar2 = *puVar8;
      puVar2[1] = uVar1;
      *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(puVar8 + 2);
      iVar6 = iVar10;
    } while (iVar10 < iVar5);
  }
  if ((-1 < param_3 << 0x1f) && (iVar10 == (param_3 + -2) / 2)) {
    iVar5 = iVar10 * 2 + 1;
    FUN_00101ed8(&local_40,param_1,iVar10);
    FUN_00101ed8(local_50,param_1,iVar5);
    uVar1 = local_50[0][1];
    *local_40 = *local_50[0];
    local_40[1] = uVar1;
    *(undefined2 *)(local_40 + 2) = *(undefined2 *)(local_50[0] + 2);
    iVar10 = iVar5;
  }
  local_40 = (undefined4 *)*param_1;
  local_34 = param_1[3];
  local_3c = param_1[1];
  local_38 = param_1[2];
  FUN_00102444(&local_40,iVar10,param_2,param_4,param_5,param_6);
  return;
}

