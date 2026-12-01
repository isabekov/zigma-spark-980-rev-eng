// rea decompile_all
// name: FUN_00311640
// address: 0x311640
// body: available
// range: 0x311640-0x311919 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311640(int param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined2 *puVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined2 *local_64;
  undefined2 *local_60;
  int local_5c;
  
  local_5c = *param_2;
  iVar21 = *(int *)(param_1 + 4);
  iVar18 = *(int *)(param_1 + 8);
  iVar11 = param_2[1];
  local_64 = (undefined2 *)(**(int **)(iVar21 + 0x2c) * local_5c + *(int *)(iVar21 + 0x10));
  local_60 = (undefined2 *)(**(int **)(iVar18 + 0x2c) * local_5c + *(int *)(iVar18 + 0x10));
  if (local_5c < iVar11) {
    piVar7 = *(int **)(param_1 + 0xc);
    iVar12 = *(int *)(iVar18 + 0x30);
    iVar19 = *piVar7;
    uVar13 = piVar7[2];
    iVar20 = *(int *)(iVar21 + 0xc) * 4;
    iVar8 = piVar7[1];
    iVar6 = *(int *)(iVar21 + 0xc) * 3;
    uVar23 = uVar13 ^ 2;
    bVar26 = SBORROW4(iVar20,-0x7ffffff4);
    iVar18 = iVar20 + 0x7ffffff4;
    bVar24 = iVar20 == -0x7ffffff4;
    if (-0x7ffffff5 < iVar20) {
      bVar26 = SBORROW4(iVar20,0x10);
      iVar18 = iVar20 + -0x10;
      bVar24 = iVar20 == 0x10;
    }
    bVar27 = SBORROW4(iVar6,-0x7ffffff7);
    iVar1 = iVar6 + 0x7ffffff7;
    bVar25 = iVar6 == -0x7ffffff7;
    if (-0x7ffffff8 < iVar6) {
      bVar27 = SBORROW4(iVar6,0xc);
      iVar1 = iVar6 + -0xc;
      bVar25 = iVar6 == 0xc;
    }
    iVar21 = *(int *)(iVar21 + 0x30);
    do {
      if (iVar8 == 3) {
        if (0 < iVar6) {
          iVar14 = 0;
          puVar15 = local_60;
          puVar10 = local_64;
          do {
            iVar14 = iVar14 + 3;
            uVar3 = puVar10[1];
            uVar4 = puVar10[uVar23];
            *puVar15 = puVar10[uVar13];
            puVar10 = puVar10 + iVar19;
            puVar15[1] = uVar3;
            puVar15[2] = uVar4;
            puVar15 = puVar15 + 3;
          } while (iVar14 < iVar6);
        }
      }
      else if (iVar19 == 3) {
        if (0 < iVar6) {
          if (bVar25 || iVar1 < 0 != bVar27) {
            iVar14 = 0;
            puVar15 = local_60;
          }
          else {
            iVar14 = 0;
            puVar10 = local_60 + uVar13 + 0x28;
            puVar16 = local_64;
            puVar17 = local_60;
            puVar22 = local_60 + uVar23;
            do {
              iVar9 = iVar14 + 0xf;
              uVar3 = puVar16[1];
              uVar4 = puVar16[2];
              iVar14 = iVar14 + 0xc;
              puVar10[-0x28] = *puVar16;
              HintPreloadData(puVar10);
              puVar17[1] = uVar3;
              *puVar22 = uVar4;
              puVar15 = puVar17 + 0x10;
              puVar17[3] = 0xffff;
              uVar3 = puVar16[4];
              uVar4 = puVar16[5];
              puVar10[-0x24] = puVar16[3];
              puVar17[5] = uVar3;
              puVar22[4] = uVar4;
              puVar17[7] = 0xffff;
              uVar3 = puVar16[7];
              uVar4 = puVar16[8];
              puVar10[-0x20] = puVar16[6];
              puVar17[9] = uVar3;
              puVar22[8] = uVar4;
              puVar17[0xb] = 0xffff;
              uVar3 = puVar16[10];
              uVar4 = puVar16[0xb];
              puVar10[-0x1c] = puVar16[9];
              puVar17[0xd] = uVar3;
              puVar22[0xc] = uVar4;
              puVar17[0xf] = 0xffff;
              puVar10 = puVar10 + 0x10;
              puVar16 = puVar16 + 0xc;
              puVar17 = puVar15;
              puVar22 = puVar22 + 0x10;
            } while (iVar9 < iVar6 + -9);
          }
          puVar10 = local_64 + iVar14;
          do {
            uVar5 = *puVar10;
            iVar14 = iVar14 + 3;
            uVar3 = puVar10[1];
            uVar4 = puVar10[2];
            puVar10 = puVar10 + 3;
            puVar15[uVar13] = uVar5;
            puVar15[1] = uVar3;
            puVar15[uVar23] = uVar4;
            puVar15[3] = 0xffff;
            puVar15 = puVar15 + 4;
          } while (iVar14 < iVar6);
        }
      }
      else if (0 < iVar20) {
        if (bVar24 || iVar18 < 0 != bVar26) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          puVar15 = local_64 + 0x23;
          puVar10 = local_60 + 0x23;
          do {
            uVar3 = puVar15[-0x22];
            iVar9 = iVar14 + 0x14;
            uVar4 = puVar15[-0x21];
            uVar5 = puVar15[-0x20];
            iVar14 = iVar14 + 0x10;
            HintPreloadData(puVar15);
            puVar10[-0x21] = puVar15[-0x23];
            puVar10[-0x23] = uVar4;
            puVar10[-0x22] = uVar3;
            puVar10[-0x20] = uVar5;
            uVar3 = puVar15[-0x1e];
            uVar4 = puVar15[-0x1d];
            uVar5 = puVar15[-0x1c];
            puVar10[-0x1d] = puVar15[-0x1f];
            puVar10[-0x1f] = uVar4;
            puVar10[-0x1e] = uVar3;
            puVar10[-0x1c] = uVar5;
            uVar3 = puVar15[-0x1a];
            uVar4 = puVar15[-0x19];
            uVar5 = puVar15[-0x18];
            puVar10[-0x19] = puVar15[-0x1b];
            puVar10[-0x1b] = uVar4;
            puVar10[-0x1a] = uVar3;
            puVar10[-0x18] = uVar5;
            uVar3 = puVar15[-0x14];
            uVar4 = puVar15[-0x17];
            uVar5 = puVar15[-0x15];
            HintPreloadData(puVar10);
            puVar10[-0x16] = puVar15[-0x16];
            puVar10[-0x17] = uVar5;
            puVar10[-0x15] = uVar4;
            puVar10[-0x14] = uVar3;
            puVar15 = puVar15 + 0x10;
            puVar10 = puVar10 + 0x10;
          } while (iVar9 < iVar20 + -0xc);
        }
        puVar10 = local_64 + iVar14;
        puVar15 = local_60 + iVar14;
        do {
          uVar5 = *puVar10;
          iVar14 = iVar14 + 4;
          uVar3 = puVar10[1];
          uVar2 = puVar10[2];
          uVar4 = puVar10[3];
          puVar10 = puVar10 + 4;
          puVar15[2] = uVar5;
          *puVar15 = uVar2;
          puVar15[1] = uVar3;
          puVar15[3] = uVar4;
          puVar15 = puVar15 + 4;
        } while (iVar14 < iVar20);
      }
      local_64 = (undefined2 *)((int)local_64 + iVar21);
      local_5c = local_5c + 1;
      local_60 = (undefined2 *)((int)local_60 + iVar12);
    } while (local_5c != iVar11);
  }
  return;
}

