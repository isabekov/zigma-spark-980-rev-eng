// rea decompile_all
// name: FUN_002a4198
// address: 0x2a4198
// body: available
// range: 0x2a4198-0x2a4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a4198(uint *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  
  uVar8 = param_1[3];
  puVar2 = (undefined8 *)param_1[4];
  if ((0x48442211U >> ((*param_1 & 7) << 2) & 0xf) == 4) {
    if (0 < param_2) {
      uVar7 = param_1[0xc] & 0xfffffffc;
      iVar5 = (int)(uVar8 + 1) / 2;
      if (1 < iVar5) {
        puVar11 = (undefined8 *)(uVar7 * (param_2 + -1) + (int)puVar2);
        iVar10 = 0;
        puVar6 = puVar2;
        while( true ) {
          if (iVar5 < 6) {
            iVar3 = 1;
          }
          else {
            iVar3 = 1;
            puVar1 = puVar2 + uVar8;
            iVar4 = (int)puVar6 + 0x6c;
            do {
              iVar3 = iVar3 + 4;
              HintPreloadData(iVar4);
              *(undefined4 *)(puVar1 + -1) = *(undefined4 *)(iVar4 + -100);
              *(float *)((int)puVar1 + -4) = -*(float *)(iVar4 + -0x60);
              *(undefined4 *)(puVar1 + -2) = *(undefined4 *)(iVar4 + -0x5c);
              *(float *)((int)puVar1 + -0xc) = -*(float *)(iVar4 + -0x58);
              *(undefined4 *)(puVar1 + -3) = *(undefined4 *)(iVar4 + -0x54);
              *(float *)((int)puVar1 + -0x14) = -*(float *)(iVar4 + -0x50);
              *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(iVar4 + -0x4c);
              *(float *)((int)puVar1 + -0x1c) = -*(float *)(iVar4 + -0x48);
              puVar1 = puVar1 + -4;
              iVar4 = iVar4 + 0x20;
            } while (iVar3 != (iVar5 - 6U & 0xfffffffc) + 5);
          }
          puVar6 = puVar6 + iVar3;
          puVar1 = puVar2 + (uVar8 - iVar3);
          do {
            iVar3 = iVar3 + 1;
            *(undefined4 *)puVar1 = *(undefined4 *)puVar6;
            *(float *)((int)puVar1 + 4) = -*(float *)((int)puVar6 + 4);
            puVar6 = puVar6 + 1;
            puVar1 = puVar1 + -1;
          } while (iVar3 < iVar5);
          iVar10 = iVar10 + 1;
          if (param_2 == iVar10) break;
          puVar2 = (undefined8 *)((int)puVar2 + uVar7);
          puVar6 = puVar2;
          if ((param_3 != 1) && (param_2 != iVar10 * 2)) {
            puVar6 = puVar11;
          }
          puVar11 = (undefined8 *)((int)puVar11 - uVar7);
        }
        return;
      }
    }
  }
  else if (0 < param_2) {
    uVar7 = param_1[0xc] & 0xfffffff8;
    iVar5 = (int)(uVar8 + 1) / 2;
    if (1 < iVar5) {
      puVar11 = (undefined8 *)(uVar7 * (param_2 + -1) + (int)puVar2);
      iVar10 = 0;
      puVar6 = puVar2;
      while( true ) {
        if (iVar5 < 4) {
          iVar3 = 1;
        }
        else {
          iVar3 = 1;
          puVar1 = puVar2;
          puVar9 = puVar6 + uVar8 * 2;
          do {
            iVar3 = iVar3 + 2;
            HintPreloadData(puVar1 + 0x17);
            puVar9[-2] = puVar1[2];
            puVar9[-1] = -(double)puVar1[3];
            puVar9[-4] = puVar1[4];
            puVar9[-3] = -(double)puVar1[5];
            puVar1 = puVar1 + 4;
            puVar9 = puVar9 + -4;
          } while (iVar3 != (iVar5 - 4U & 0xfffffffe) + 3);
        }
        puVar1 = puVar6 + (uVar8 - iVar3) * 2;
        puVar2 = puVar2 + iVar3 * 2;
        do {
          iVar3 = iVar3 + 1;
          *puVar1 = *puVar2;
          puVar1[1] = -(double)puVar2[1];
          puVar1 = puVar1 + -2;
          puVar2 = puVar2 + 2;
        } while (iVar3 < iVar5);
        iVar10 = iVar10 + 1;
        if (param_2 == iVar10) break;
        puVar6 = (undefined8 *)((int)puVar6 + uVar7);
        puVar2 = puVar6;
        if ((param_3 != 1) && (param_2 != iVar10 * 2)) {
          puVar2 = puVar11;
        }
        puVar11 = (undefined8 *)((int)puVar11 - uVar7);
      }
      return;
    }
  }
  return;
}

