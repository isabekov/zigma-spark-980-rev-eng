// rea decompile_all
// name: FUN_000e845c
// address: 0xe845c
// body: available
// range: 0xe845c-0xe88b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000e845c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  int *local_54;
  int local_48;
  int local_44;
  int local_40;
  
  iVar13 = param_1[1];
  local_44 = param_1[2];
  *param_3 = 0;
  iVar1 = iVar13;
  if (local_44 <= iVar13) {
    iVar1 = local_44;
  }
  if (iVar1 < 1) {
    return -1;
  }
  iVar18 = *param_1;
  iVar2 = iVar13 + -1;
  iVar19 = 0;
  local_48 = 0;
  local_40 = -1;
  iVar12 = iVar2;
  local_54 = param_2;
  do {
    local_44 = local_44 + -1;
    pfVar14 = (float *)(iVar18 + (param_1[9] * iVar19 + (param_1[1] - iVar13)) * 4);
    fVar21 = *pfVar14;
    fVar22 = ABS(fVar21);
    if (iVar13 < 2) {
      *local_54 = iVar19;
      if (fVar21 != 0.0) goto LAB_000e8636;
LAB_000e873e:
      if (local_40 == -1) {
        local_40 = iVar19;
      }
    }
    else {
      if (iVar13 < 10) {
        iVar8 = 0;
        iVar4 = 1;
      }
      else {
        pfVar3 = pfVar14 + 0x18;
        iVar16 = 2;
        iVar8 = 0;
        iVar4 = 1;
        do {
          if (fVar22 < ABS(pfVar3[-0x17])) {
            iVar8 = iVar4;
            fVar22 = ABS(pfVar3[-0x17]);
          }
          if (fVar22 < ABS(pfVar3[-0x16])) {
            iVar8 = iVar16;
            fVar22 = ABS(pfVar3[-0x16]);
          }
          iVar16 = iVar16 + 8;
          fVar21 = ABS(pfVar3[-0x15]);
          iVar15 = iVar4 + 2;
          if (ABS(pfVar3[-0x15]) <= fVar22) {
            fVar21 = fVar22;
            iVar15 = iVar8;
          }
          fVar22 = ABS(pfVar3[-0x14]);
          iVar8 = iVar4 + 3;
          if (ABS(pfVar3[-0x14]) <= fVar21) {
            fVar22 = fVar21;
            iVar8 = iVar15;
          }
          fVar21 = ABS(pfVar3[-0x13]);
          iVar15 = iVar4 + 4;
          if (ABS(pfVar3[-0x13]) <= fVar22) {
            fVar21 = fVar22;
            iVar15 = iVar8;
          }
          iVar5 = iVar4 + 6;
          fVar22 = ABS(pfVar3[-0x12]);
          iVar20 = iVar4 + 5;
          if (ABS(pfVar3[-0x12]) <= fVar21) {
            fVar22 = fVar21;
            iVar20 = iVar15;
          }
          iVar8 = iVar4 + 7;
          iVar4 = iVar4 + 8;
          fVar21 = ABS(pfVar3[-0x11]);
          if (ABS(pfVar3[-0x11]) <= fVar22) {
            iVar5 = iVar20;
            fVar21 = fVar22;
          }
          fVar22 = ABS(pfVar3[-0x10]);
          if (ABS(pfVar3[-0x10]) <= fVar21) {
            fVar22 = fVar21;
            iVar8 = iVar5;
          }
          HintPreloadData(pfVar3);
          pfVar3 = pfVar3 + 8;
        } while (iVar16 < iVar13 + -7);
      }
      pfVar14 = pfVar14 + iVar4;
      do {
        fVar21 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        if (fVar22 < ABS(fVar21)) {
          fVar22 = ABS(fVar21);
          iVar8 = iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar13);
      iVar8 = iVar8 + iVar19;
      *local_54 = iVar8;
      if (fVar22 == 0.0) goto LAB_000e873e;
      if (iVar8 != iVar19) {
        iVar16 = param_1[2];
        iVar4 = param_1[9];
        if (0 < iVar16) {
          puVar9 = (undefined4 *)(iVar8 * 4 + iVar18);
          iVar8 = 0;
          puVar6 = (undefined4 *)(local_48 + iVar18);
          do {
            uVar17 = *puVar6;
            iVar8 = iVar8 + 1;
            *puVar6 = *puVar9;
            puVar6 = puVar6 + iVar4;
            *puVar9 = uVar17;
            puVar9 = puVar9 + iVar4;
          } while (iVar16 != iVar8);
        }
        *param_3 = *param_3 + 1;
      }
LAB_000e8636:
      iVar8 = param_1[9] * iVar19 * 4 + (param_1[1] - iVar12) * 4;
      fVar22 = *(float *)(iVar18 + (param_1[9] * iVar19 + iVar19) * 4);
      if (0 < iVar12) {
        if (iVar13 < 10) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          iVar16 = iVar8 + 0x30 + iVar18;
          do {
            iVar4 = iVar4 + 8;
            HintPreloadData(iVar16);
            *(float *)(iVar16 + -0x30) = *(float *)(iVar16 + -0x30) / fVar22;
            *(float *)(iVar16 + -0x2c) = *(float *)(iVar16 + -0x2c) / fVar22;
            *(float *)(iVar16 + -0x28) = *(float *)(iVar16 + -0x28) / fVar22;
            *(float *)(iVar16 + -0x24) = *(float *)(iVar16 + -0x24) / fVar22;
            *(float *)(iVar16 + -0x20) = *(float *)(iVar16 + -0x20) / fVar22;
            *(float *)(iVar16 + -0x1c) = *(float *)(iVar16 + -0x1c) / fVar22;
            *(float *)(iVar16 + -0x18) = *(float *)(iVar16 + -0x18) / fVar22;
            *(float *)(iVar16 + -0x14) = *(float *)(iVar16 + -0x14) / fVar22;
            iVar16 = iVar16 + 0x20;
          } while (iVar4 != (iVar12 - 9U & 0xfffffff8) + 8);
        }
        pfVar14 = (float *)(iVar8 + iVar4 * 4 + iVar18);
        do {
          iVar4 = iVar4 + 1;
          *pfVar14 = *pfVar14 / fVar22;
          pfVar14 = pfVar14 + 1;
        } while (iVar4 < iVar12);
      }
    }
    if (iVar19 < iVar2) {
      iVar8 = param_1[9];
      iVar4 = iVar8 * (param_1[2] - local_44);
      iVar15 = local_48 + iVar4 * 4;
      iVar16 = ((param_1[1] - iVar12) + iVar4) * 4;
      iVar4 = (iVar19 * iVar8 + (param_1[1] - iVar12)) * 4;
      if (0 < local_44) {
        pfVar14 = (float *)(iVar15 + iVar18);
        iVar20 = 0;
        do {
          fVar22 = *pfVar14;
          if (0 < iVar12) {
            if (iVar13 < 10) {
              iVar5 = 0;
            }
            else {
              iVar5 = 0;
              iVar7 = iVar18 + iVar4 + 0x40;
              iVar10 = ((iVar16 + 0x40) - iVar15) + (int)pfVar14;
              do {
                iVar5 = iVar5 + 8;
                HintPreloadData(iVar7);
                HintPreloadData(iVar10);
                *(float *)(iVar10 + -0x40) =
                     *(float *)(iVar10 + -0x40) - fVar22 * *(float *)(iVar7 + -0x40);
                *(float *)(iVar10 + -0x3c) =
                     *(float *)(iVar10 + -0x3c) - fVar22 * *(float *)(iVar7 + -0x3c);
                *(float *)(iVar10 + -0x38) =
                     *(float *)(iVar10 + -0x38) - fVar22 * *(float *)(iVar7 + -0x38);
                *(float *)(iVar10 + -0x34) =
                     *(float *)(iVar10 + -0x34) - fVar22 * *(float *)(iVar7 + -0x34);
                *(float *)(iVar10 + -0x30) =
                     *(float *)(iVar10 + -0x30) - fVar22 * *(float *)(iVar7 + -0x30);
                *(float *)(iVar10 + -0x2c) =
                     *(float *)(iVar10 + -0x2c) - fVar22 * *(float *)(iVar7 + -0x2c);
                *(float *)(iVar10 + -0x28) =
                     *(float *)(iVar10 + -0x28) - fVar22 * *(float *)(iVar7 + -0x28);
                *(float *)(iVar10 + -0x24) =
                     *(float *)(iVar10 + -0x24) - fVar22 * *(float *)(iVar7 + -0x24);
                iVar7 = iVar7 + 0x20;
                iVar10 = iVar10 + 0x20;
              } while (iVar5 != (iVar12 - 9U & 0xfffffff8) + 8);
            }
            pfVar3 = (float *)((int)pfVar14 + iVar5 * 4 + (iVar16 - iVar15));
            pfVar11 = (float *)(iVar5 * 4 + iVar4 + iVar18);
            do {
              fVar21 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              iVar5 = iVar5 + 1;
              *pfVar3 = *pfVar3 - fVar22 * fVar21;
              pfVar3 = pfVar3 + 1;
            } while (iVar5 < iVar12);
          }
          iVar20 = iVar20 + 1;
          pfVar14 = pfVar14 + iVar8;
        } while (local_44 != iVar20);
      }
    }
    iVar19 = iVar19 + 1;
    iVar13 = iVar13 + -1;
    iVar12 = iVar12 + -1;
    local_48 = local_48 + 4;
    local_54 = local_54 + 1;
    if (iVar19 == iVar1) {
      return local_40;
    }
  } while( true );
}

