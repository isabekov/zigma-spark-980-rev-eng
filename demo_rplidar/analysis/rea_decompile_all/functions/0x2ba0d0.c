// rea decompile_all
// name: FUN_002ba0d0
// address: 0x2ba0d0
// body: available
// range: 0x2ba0d0-0x2ba499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba0d0(int param_1,uint param_2,int param_3,uint param_4,ushort *param_5,uint param_6,
                 int *param_7)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int local_48;
  
  iVar10 = param_7[1];
  param_7[1] = iVar10 + -1;
  if (iVar10 != 0) {
    iVar11 = *param_7;
    local_48 = iVar10 + -2;
    while( true ) {
      if (iVar11 + -3 < 1) {
        iVar10 = 0;
      }
      else {
        if (iVar11 < 0x14) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          iVar6 = param_1 + 0x36;
          iVar3 = param_3 + 0x36;
          puVar2 = param_5;
          do {
            iVar10 = iVar10 + 0x10;
            uVar9 = *(ushort *)(iVar6 + -0x34);
            uVar8 = *(ushort *)(iVar3 + -0x34);
            HintPreloadData(iVar6);
            uVar12 = *(ushort *)(iVar3 + -0x36);
            if (*(ushort *)(iVar6 + -0x36) <= *(ushort *)(iVar3 + -0x36)) {
              uVar12 = *(ushort *)(iVar6 + -0x36);
            }
            HintPreloadData(iVar3);
            *puVar2 = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[1] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x30);
            uVar8 = *(ushort *)(iVar3 + -0x30);
            uVar12 = *(ushort *)(iVar3 + -0x32);
            if (*(ushort *)(iVar6 + -0x32) <= *(ushort *)(iVar3 + -0x32)) {
              uVar12 = *(ushort *)(iVar6 + -0x32);
            }
            puVar2[2] = uVar12;
            if (uVar8 <= uVar9) {
              uVar9 = uVar8;
            }
            puVar2[3] = uVar9;
            uVar9 = *(ushort *)(iVar6 + -0x2c);
            uVar8 = *(ushort *)(iVar3 + -0x2c);
            uVar12 = *(ushort *)(iVar3 + -0x2e);
            if (*(ushort *)(iVar6 + -0x2e) <= *(ushort *)(iVar3 + -0x2e)) {
              uVar12 = *(ushort *)(iVar6 + -0x2e);
            }
            puVar2[4] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[5] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x28);
            uVar8 = *(ushort *)(iVar3 + -0x28);
            uVar12 = *(ushort *)(iVar3 + -0x2a);
            if (*(ushort *)(iVar6 + -0x2a) <= *(ushort *)(iVar3 + -0x2a)) {
              uVar12 = *(ushort *)(iVar6 + -0x2a);
            }
            puVar2[6] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[7] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x24);
            uVar8 = *(ushort *)(iVar3 + -0x24);
            uVar12 = *(ushort *)(iVar3 + -0x26);
            if (*(ushort *)(iVar6 + -0x26) <= *(ushort *)(iVar3 + -0x26)) {
              uVar12 = *(ushort *)(iVar6 + -0x26);
            }
            puVar2[8] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[9] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x20);
            uVar8 = *(ushort *)(iVar3 + -0x20);
            uVar12 = *(ushort *)(iVar3 + -0x22);
            if (*(ushort *)(iVar6 + -0x22) <= *(ushort *)(iVar3 + -0x22)) {
              uVar12 = *(ushort *)(iVar6 + -0x22);
            }
            puVar2[10] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[0xb] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x1c);
            uVar8 = *(ushort *)(iVar3 + -0x1c);
            uVar12 = *(ushort *)(iVar3 + -0x1e);
            if (*(ushort *)(iVar6 + -0x1e) <= *(ushort *)(iVar3 + -0x1e)) {
              uVar12 = *(ushort *)(iVar6 + -0x1e);
            }
            puVar2[0xc] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[0xd] = uVar8;
            uVar9 = *(ushort *)(iVar6 + -0x18);
            uVar8 = *(ushort *)(iVar3 + -0x18);
            uVar12 = *(ushort *)(iVar3 + -0x1a);
            if (*(ushort *)(iVar6 + -0x1a) <= *(ushort *)(iVar3 + -0x1a)) {
              uVar12 = *(ushort *)(iVar6 + -0x1a);
            }
            puVar2[0xe] = uVar12;
            if (uVar9 <= uVar8) {
              uVar8 = uVar9;
            }
            puVar2[0xf] = uVar8;
            iVar6 = iVar6 + 0x20;
            iVar3 = iVar3 + 0x20;
            puVar2 = puVar2 + 0x10;
          } while (iVar10 != (iVar11 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar2 = (ushort *)(param_3 + iVar10 * 2);
        puVar4 = param_5 + iVar10;
        puVar5 = (ushort *)(param_1 + iVar10 * 2);
        do {
          iVar10 = iVar10 + 4;
          uVar9 = puVar5[1];
          uVar8 = puVar2[1];
          uVar12 = *puVar2;
          if (*puVar5 <= *puVar2) {
            uVar12 = *puVar5;
          }
          *puVar4 = uVar12;
          if (uVar9 <= uVar8) {
            uVar8 = uVar9;
          }
          puVar4[1] = uVar8;
          uVar9 = puVar5[3];
          uVar8 = puVar2[3];
          uVar12 = puVar2[2];
          if (puVar5[2] <= puVar2[2]) {
            uVar12 = puVar5[2];
          }
          puVar4[2] = uVar12;
          if (uVar9 <= uVar8) {
            uVar8 = uVar9;
          }
          puVar4[3] = uVar8;
          puVar2 = puVar2 + 4;
          puVar4 = puVar4 + 4;
          puVar5 = puVar5 + 4;
        } while (iVar10 < iVar11 + -3);
        iVar10 = (iVar11 - 4U & 0xfffffffc) + 4;
      }
      if (iVar10 < iVar11) {
        iVar6 = iVar10 + 1;
        if (-0x7ffffff2 < iVar11 && iVar6 < iVar11 + -0xf) {
          iVar6 = (iVar10 + 0x13) * 2;
          iVar3 = param_3 + iVar6;
          puVar2 = param_5 + iVar10 + 0x13;
          iVar7 = param_1 + iVar6;
          do {
            iVar6 = iVar10;
            HintPreloadData(iVar7);
            iVar10 = iVar6 + 0x10;
            HintPreloadData(iVar3);
            HintPreloadData(puVar2);
            uVar9 = *(ushort *)(iVar3 + -0x26);
            if (*(ushort *)(iVar7 + -0x26) <= *(ushort *)(iVar3 + -0x26)) {
              uVar9 = *(ushort *)(iVar7 + -0x26);
            }
            puVar2[-0x13] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x24);
            if (*(ushort *)(iVar7 + -0x24) <= *(ushort *)(iVar3 + -0x24)) {
              uVar9 = *(ushort *)(iVar7 + -0x24);
            }
            puVar2[-0x12] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x22);
            if (*(ushort *)(iVar7 + -0x22) <= *(ushort *)(iVar3 + -0x22)) {
              uVar9 = *(ushort *)(iVar7 + -0x22);
            }
            puVar2[-0x11] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x20);
            if (*(ushort *)(iVar7 + -0x20) <= *(ushort *)(iVar3 + -0x20)) {
              uVar9 = *(ushort *)(iVar7 + -0x20);
            }
            puVar2[-0x10] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x1e);
            if (*(ushort *)(iVar7 + -0x1e) <= *(ushort *)(iVar3 + -0x1e)) {
              uVar9 = *(ushort *)(iVar7 + -0x1e);
            }
            puVar2[-0xf] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x1c);
            if (*(ushort *)(iVar7 + -0x1c) <= *(ushort *)(iVar3 + -0x1c)) {
              uVar9 = *(ushort *)(iVar7 + -0x1c);
            }
            puVar2[-0xe] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x1a);
            if (*(ushort *)(iVar7 + -0x1a) <= *(ushort *)(iVar3 + -0x1a)) {
              uVar9 = *(ushort *)(iVar7 + -0x1a);
            }
            puVar2[-0xd] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x18);
            if (*(ushort *)(iVar7 + -0x18) <= *(ushort *)(iVar3 + -0x18)) {
              uVar9 = *(ushort *)(iVar7 + -0x18);
            }
            puVar2[-0xc] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x16);
            if (*(ushort *)(iVar7 + -0x16) <= *(ushort *)(iVar3 + -0x16)) {
              uVar9 = *(ushort *)(iVar7 + -0x16);
            }
            puVar2[-0xb] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x14);
            if (*(ushort *)(iVar7 + -0x14) <= *(ushort *)(iVar3 + -0x14)) {
              uVar9 = *(ushort *)(iVar7 + -0x14);
            }
            puVar2[-10] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x12);
            if (*(ushort *)(iVar7 + -0x12) <= *(ushort *)(iVar3 + -0x12)) {
              uVar9 = *(ushort *)(iVar7 + -0x12);
            }
            puVar2[-9] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0x10);
            if (*(ushort *)(iVar7 + -0x10) <= *(ushort *)(iVar3 + -0x10)) {
              uVar9 = *(ushort *)(iVar7 + -0x10);
            }
            puVar2[-8] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0xe);
            if (*(ushort *)(iVar7 + -0xe) <= *(ushort *)(iVar3 + -0xe)) {
              uVar9 = *(ushort *)(iVar7 + -0xe);
            }
            puVar2[-7] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -0xc);
            if (*(ushort *)(iVar7 + -0xc) <= *(ushort *)(iVar3 + -0xc)) {
              uVar9 = *(ushort *)(iVar7 + -0xc);
            }
            puVar2[-6] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -10);
            if (*(ushort *)(iVar7 + -10) <= *(ushort *)(iVar3 + -10)) {
              uVar9 = *(ushort *)(iVar7 + -10);
            }
            puVar2[-5] = uVar9;
            uVar9 = *(ushort *)(iVar3 + -8);
            if (*(ushort *)(iVar7 + -8) <= *(ushort *)(iVar3 + -8)) {
              uVar9 = *(ushort *)(iVar7 + -8);
            }
            puVar2[-4] = uVar9;
            iVar3 = iVar3 + 0x20;
            puVar2 = puVar2 + 0x10;
            iVar7 = iVar7 + 0x20;
          } while (iVar6 + 0x11 < iVar11 + -0xf);
          iVar6 = iVar6 + 0x11;
        }
        puVar2 = param_5 + iVar10;
        puVar4 = (ushort *)(param_3 + iVar10 * 2);
        puVar5 = (ushort *)(param_1 + iVar10 * 2);
        do {
          uVar9 = *puVar4;
          if (*puVar5 <= *puVar4) {
            uVar9 = *puVar5;
          }
          *puVar2 = uVar9;
          bVar1 = iVar6 < iVar11;
          iVar6 = iVar6 + 1;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (bVar1);
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (ushort *)((int)param_5 + (param_6 & 0xfffffffe));
      param_7[1] = local_48;
      if (local_48 == -1) break;
      local_48 = local_48 + -1;
    }
  }
  return;
}

