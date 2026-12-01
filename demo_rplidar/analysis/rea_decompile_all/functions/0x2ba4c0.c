// rea decompile_all
// name: FUN_002ba4c0
// address: 0x2ba4c0
// body: available
// range: 0x2ba4c0-0x2ba87d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba4c0(int param_1,uint param_2,int param_3,uint param_4,short *param_5,uint param_6,
                 int *param_7)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_48;
  
  iVar9 = param_7[1];
  param_7[1] = iVar9 + -1;
  if (iVar9 != 0) {
    iVar10 = *param_7;
    iVar12 = iVar10 + -0xf;
    local_48 = iVar9 + -2;
    while( true ) {
      if (iVar10 + -3 < 1) {
        iVar9 = 0;
      }
      else {
        if (iVar10 < 0x14) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar3 = param_1 + 0x36;
          iVar6 = param_3 + 0x36;
          psVar2 = param_5;
          do {
            iVar9 = iVar9 + 0x10;
            sVar8 = *(short *)(iVar3 + -0x36);
            sVar1 = *(short *)(iVar6 + -0x36);
            HintPreloadData(iVar3);
            sVar11 = *(short *)(iVar3 + -0x34);
            if (*(short *)(iVar6 + -0x34) <= *(short *)(iVar3 + -0x34)) {
              sVar11 = *(short *)(iVar6 + -0x34);
            }
            HintPreloadData(iVar6);
            psVar2[1] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            *psVar2 = sVar8;
            sVar8 = *(short *)(iVar3 + -0x32);
            sVar1 = *(short *)(iVar6 + -0x32);
            sVar11 = *(short *)(iVar3 + -0x30);
            if (*(short *)(iVar6 + -0x30) <= *(short *)(iVar3 + -0x30)) {
              sVar11 = *(short *)(iVar6 + -0x30);
            }
            psVar2[3] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[2] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x2e);
            sVar1 = *(short *)(iVar6 + -0x2e);
            sVar11 = *(short *)(iVar3 + -0x2c);
            if (*(short *)(iVar6 + -0x2c) <= *(short *)(iVar3 + -0x2c)) {
              sVar11 = *(short *)(iVar6 + -0x2c);
            }
            psVar2[5] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[4] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x2a);
            sVar1 = *(short *)(iVar6 + -0x2a);
            sVar11 = *(short *)(iVar3 + -0x28);
            if (*(short *)(iVar6 + -0x28) <= *(short *)(iVar3 + -0x28)) {
              sVar11 = *(short *)(iVar6 + -0x28);
            }
            psVar2[7] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[6] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x26);
            sVar1 = *(short *)(iVar6 + -0x26);
            sVar11 = *(short *)(iVar3 + -0x24);
            if (*(short *)(iVar6 + -0x24) <= *(short *)(iVar3 + -0x24)) {
              sVar11 = *(short *)(iVar6 + -0x24);
            }
            psVar2[9] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[8] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x22);
            sVar1 = *(short *)(iVar6 + -0x22);
            sVar11 = *(short *)(iVar3 + -0x20);
            if (*(short *)(iVar6 + -0x20) <= *(short *)(iVar3 + -0x20)) {
              sVar11 = *(short *)(iVar6 + -0x20);
            }
            psVar2[0xb] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[10] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x1e);
            sVar1 = *(short *)(iVar6 + -0x1e);
            sVar11 = *(short *)(iVar3 + -0x1c);
            if (*(short *)(iVar6 + -0x1c) <= *(short *)(iVar3 + -0x1c)) {
              sVar11 = *(short *)(iVar6 + -0x1c);
            }
            psVar2[0xd] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[0xc] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x1a);
            sVar1 = *(short *)(iVar6 + -0x1a);
            sVar11 = *(short *)(iVar3 + -0x18);
            if (*(short *)(iVar6 + -0x18) <= *(short *)(iVar3 + -0x18)) {
              sVar11 = *(short *)(iVar6 + -0x18);
            }
            psVar2[0xf] = sVar11;
            if (sVar1 <= sVar8) {
              sVar8 = sVar1;
            }
            psVar2[0xe] = sVar8;
            iVar3 = iVar3 + 0x20;
            iVar6 = iVar6 + 0x20;
            psVar2 = psVar2 + 0x10;
          } while (iVar9 != (iVar10 - 0x14U & 0xfffffff0) + 0x10);
        }
        psVar2 = (short *)(param_3 + iVar9 * 2);
        psVar4 = param_5 + iVar9;
        psVar5 = (short *)(param_1 + iVar9 * 2);
        do {
          iVar9 = iVar9 + 4;
          sVar8 = *psVar5;
          sVar1 = *psVar2;
          sVar11 = psVar5[1];
          if (psVar2[1] <= psVar5[1]) {
            sVar11 = psVar2[1];
          }
          psVar4[1] = sVar11;
          if (sVar1 <= sVar8) {
            sVar8 = sVar1;
          }
          *psVar4 = sVar8;
          sVar8 = psVar5[2];
          sVar1 = psVar2[2];
          sVar11 = psVar5[3];
          if (psVar2[3] <= psVar5[3]) {
            sVar11 = psVar2[3];
          }
          psVar4[3] = sVar11;
          if (sVar1 <= sVar8) {
            sVar8 = sVar1;
          }
          psVar4[2] = sVar8;
          psVar2 = psVar2 + 4;
          psVar4 = psVar4 + 4;
          psVar5 = psVar5 + 4;
        } while (iVar9 < iVar10 + -3);
        iVar9 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar9 < iVar10) {
        iVar6 = iVar9 + 1;
        bVar14 = SBORROW4(iVar10,-0x7ffffff1);
        iVar3 = iVar10 + 0x7ffffff1;
        bVar13 = iVar10 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar10) {
          bVar14 = SBORROW4(iVar12,iVar6);
          iVar3 = iVar12 - iVar6;
          bVar13 = iVar12 == iVar6;
        }
        if (!bVar13 && iVar3 < 0 == bVar14) {
          iVar6 = (iVar9 + 0x13) * 2;
          iVar3 = param_3 + iVar6;
          psVar2 = param_5 + iVar9 + 0x13;
          iVar7 = param_1 + iVar6;
          do {
            iVar6 = iVar9;
            HintPreloadData(iVar7);
            iVar9 = iVar6 + 0x10;
            HintPreloadData(iVar3);
            HintPreloadData(psVar2);
            sVar8 = *(short *)(iVar7 + -0x26);
            if (*(short *)(iVar3 + -0x26) <= *(short *)(iVar7 + -0x26)) {
              sVar8 = *(short *)(iVar3 + -0x26);
            }
            psVar2[-0x13] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x24);
            if (*(short *)(iVar7 + -0x24) <= *(short *)(iVar3 + -0x24)) {
              sVar8 = *(short *)(iVar7 + -0x24);
            }
            psVar2[-0x12] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x22);
            if (*(short *)(iVar7 + -0x22) <= *(short *)(iVar3 + -0x22)) {
              sVar8 = *(short *)(iVar7 + -0x22);
            }
            psVar2[-0x11] = sVar8;
            sVar8 = *(short *)(iVar3 + -0x20);
            if (*(short *)(iVar7 + -0x20) <= *(short *)(iVar3 + -0x20)) {
              sVar8 = *(short *)(iVar7 + -0x20);
            }
            psVar2[-0x10] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x1e);
            if (*(short *)(iVar3 + -0x1e) <= *(short *)(iVar7 + -0x1e)) {
              sVar8 = *(short *)(iVar3 + -0x1e);
            }
            psVar2[-0xf] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x1c);
            if (*(short *)(iVar3 + -0x1c) <= *(short *)(iVar7 + -0x1c)) {
              sVar8 = *(short *)(iVar3 + -0x1c);
            }
            psVar2[-0xe] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x1a);
            if (*(short *)(iVar3 + -0x1a) <= *(short *)(iVar7 + -0x1a)) {
              sVar8 = *(short *)(iVar3 + -0x1a);
            }
            psVar2[-0xd] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x18);
            if (*(short *)(iVar3 + -0x18) <= *(short *)(iVar7 + -0x18)) {
              sVar8 = *(short *)(iVar3 + -0x18);
            }
            psVar2[-0xc] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x16);
            if (*(short *)(iVar3 + -0x16) <= *(short *)(iVar7 + -0x16)) {
              sVar8 = *(short *)(iVar3 + -0x16);
            }
            psVar2[-0xb] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x14);
            if (*(short *)(iVar3 + -0x14) <= *(short *)(iVar7 + -0x14)) {
              sVar8 = *(short *)(iVar3 + -0x14);
            }
            psVar2[-10] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x12);
            if (*(short *)(iVar3 + -0x12) <= *(short *)(iVar7 + -0x12)) {
              sVar8 = *(short *)(iVar3 + -0x12);
            }
            psVar2[-9] = sVar8;
            sVar8 = *(short *)(iVar7 + -0x10);
            if (*(short *)(iVar3 + -0x10) <= *(short *)(iVar7 + -0x10)) {
              sVar8 = *(short *)(iVar3 + -0x10);
            }
            psVar2[-8] = sVar8;
            sVar8 = *(short *)(iVar7 + -0xe);
            if (*(short *)(iVar3 + -0xe) <= *(short *)(iVar7 + -0xe)) {
              sVar8 = *(short *)(iVar3 + -0xe);
            }
            psVar2[-7] = sVar8;
            sVar8 = *(short *)(iVar7 + -0xc);
            if (*(short *)(iVar3 + -0xc) <= *(short *)(iVar7 + -0xc)) {
              sVar8 = *(short *)(iVar3 + -0xc);
            }
            psVar2[-6] = sVar8;
            sVar8 = *(short *)(iVar7 + -10);
            if (*(short *)(iVar3 + -10) <= *(short *)(iVar7 + -10)) {
              sVar8 = *(short *)(iVar3 + -10);
            }
            psVar2[-5] = sVar8;
            sVar8 = *(short *)(iVar7 + -8);
            if (*(short *)(iVar3 + -8) <= *(short *)(iVar7 + -8)) {
              sVar8 = *(short *)(iVar3 + -8);
            }
            psVar2[-4] = sVar8;
            iVar3 = iVar3 + 0x20;
            psVar2 = psVar2 + 0x10;
            iVar7 = iVar7 + 0x20;
          } while (iVar6 + 0x11 < iVar12);
          iVar6 = iVar6 + 0x11;
        }
        psVar2 = param_5 + iVar9;
        psVar4 = (short *)(param_3 + iVar9 * 2);
        psVar5 = (short *)(param_1 + iVar9 * 2);
        do {
          sVar8 = *psVar4;
          if (*psVar5 <= *psVar4) {
            sVar8 = *psVar5;
          }
          *psVar2 = sVar8;
          bVar13 = iVar6 < iVar10;
          iVar6 = iVar6 + 1;
          psVar2 = psVar2 + 1;
          psVar4 = psVar4 + 1;
          psVar5 = psVar5 + 1;
        } while (bVar13);
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (short *)((int)param_5 + (param_6 & 0xfffffffe));
      param_7[1] = local_48;
      if (local_48 == -1) break;
      local_48 = local_48 + -1;
    }
  }
  return;
}

