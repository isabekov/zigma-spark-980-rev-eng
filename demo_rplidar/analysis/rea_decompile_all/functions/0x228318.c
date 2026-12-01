// rea decompile_all
// name: FUN_00228318
// address: 0x228318
// body: available
// range: 0x228318-0x228441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228318(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar10 = (param_3 + -1) / 2;
  if (param_2 < iVar10) {
    iVar11 = param_2;
    do {
      iVar4 = iVar11 + 1;
      puVar2 = (undefined4 *)(param_1 + iVar11 * 0x10);
      iVar11 = iVar4 * 2;
      puVar5 = (undefined4 *)(param_1 + iVar4 * 0x20);
      iVar4 = puVar5[3];
      puVar9 = (undefined4 *)(param_1 + (iVar11 + -1) * 0x10);
      iVar7 = puVar9[3];
      if ((int)((iVar7 - iVar4) - (uint)((uint)puVar9[2] < (uint)puVar5[2])) < 0 !=
          (SBORROW4(iVar7,iVar4) !=
          SBORROW4(iVar7 - iVar4,(uint)((uint)puVar9[2] < (uint)puVar5[2])))) {
        iVar11 = iVar11 + -1;
        puVar5 = puVar9;
      }
      uVar1 = puVar5[1];
      uVar6 = puVar5[2];
      uVar8 = puVar5[3];
      *puVar2 = *puVar5;
      puVar2[1] = uVar1;
      puVar2[2] = uVar6;
      puVar2[3] = uVar8;
    } while (iVar11 < iVar10);
    puVar2 = puVar5;
    if (-1 < param_3 << 0x1f) goto LAB_0022837a;
  }
  else {
    if (param_3 << 0x1f < 0) {
      puVar2 = (undefined4 *)(param_1 + param_2 * 0x10);
      goto LAB_002283f4;
    }
    puVar5 = (undefined4 *)(param_1 + param_2 * 0x10);
    iVar11 = param_2;
LAB_0022837a:
    puVar2 = puVar5;
    if (iVar11 == (param_3 + -2) / 2) {
      iVar11 = iVar11 * 2 + 1;
      puVar2 = (undefined4 *)(param_1 + iVar11 * 0x10);
      uVar1 = puVar2[1];
      uVar6 = puVar2[2];
      uVar8 = puVar2[3];
      *puVar5 = *puVar2;
      puVar5[1] = uVar1;
      puVar5[2] = uVar6;
      puVar5[3] = uVar8;
    }
  }
  if (param_2 < iVar11) {
    iVar10 = (iVar11 + -1) / 2;
    iVar4 = iVar10 * 0x10;
    iVar7 = *(int *)(param_1 + iVar4 + 0xc);
    bVar12 = param_7 < *(uint *)(param_1 + iVar4 + 8);
    if ((int)((param_8 - iVar7) - (uint)bVar12) < 0 !=
        (SBORROW4(param_8,iVar7) != SBORROW4(param_8 - iVar7,(uint)bVar12))) {
      do {
        puVar2 = (undefined4 *)(param_1 + iVar4);
        uVar1 = puVar2[1];
        puVar5 = (undefined4 *)(param_1 + iVar11 * 0x10);
        uVar6 = puVar2[2];
        uVar8 = puVar2[3];
        iVar7 = (iVar10 + -1) / 2;
        *puVar5 = *puVar2;
        puVar5[1] = uVar1;
        iVar4 = iVar7 * 0x10;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        if (iVar10 <= param_2) break;
        iVar3 = *(int *)(param_1 + iVar4 + 0xc);
        bVar12 = param_7 < *(uint *)(param_1 + iVar4 + 8);
        iVar11 = iVar10;
        iVar10 = iVar7;
      } while ((int)((param_8 - iVar3) - (uint)bVar12) < 0 !=
               (SBORROW4(param_8,iVar3) != SBORROW4(param_8 - iVar3,(uint)bVar12)));
    }
  }
LAB_002283f4:
  puVar2[2] = param_7;
  puVar2[3] = param_8;
  *puVar2 = param_5;
  puVar2[1] = param_6;
  return;
}

