// rea decompile_all
// name: FUN_003328d8
// address: 0x3328d8
// body: available
// range: 0x3328d8-0x332cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003328d8(uint *param_1,int *param_2,int *param_3,int param_4,double *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  bool bVar21;
  bool bVar22;
  double dVar23;
  int local_78;
  int local_68;
  int local_64;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  dVar23 = *param_5;
  uVar12 = (*param_1 & 0xfff) >> 3;
  iVar16 = uVar12 + 1;
  uVar9 = param_1[0xc] >> 2;
  uVar1 = param_1[4];
  uVar2 = ((uint *)param_1[10])[1];
  local_78 = ((int *)param_2[10])[1];
  local_64 = *(int *)param_2[10];
  local_40 = (float)dVar23;
  local_3c = (float)param_5[1];
  local_38 = (float)param_5[2];
  local_34 = (float)param_5[3];
  uVar19 = *(uint *)param_1[10];
  if ((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) {
    local_78 = local_64 * local_78;
    local_64 = 1;
  }
  else if (local_64 < 1) {
    return;
  }
  iVar18 = (uVar12 - 8 & 0xfffffff8) + 8;
  iVar7 = uVar9 * (uVar19 - 1);
  local_68 = 0;
  do {
    pfVar20 = (float *)(param_2[0xc] * local_68 + param_2[4]);
    iVar10 = param_3[0xc] * local_68 + param_3[4];
    if (iVar16 == 1) {
      if (0 < local_78) {
        psVar17 = (short *)(iVar10 + 2);
        iVar10 = 0;
        do {
          while( true ) {
            uVar3 = (uint)psVar17[-1];
            uVar13 = (uint)*psVar17;
            bVar22 = uVar3 <= uVar2;
            bVar21 = uVar2 == uVar3;
            if (bVar22 && !bVar21) {
              bVar22 = uVar13 <= uVar19;
              bVar21 = uVar19 == uVar13;
            }
            if (!bVar22 || bVar21) break;
            *pfVar20 = *(float *)(uVar1 + (uVar13 * uVar9 + uVar3) * 4);
LAB_00332c06:
            iVar10 = iVar10 + 1;
            pfVar20 = pfVar20 + 1;
            psVar17 = psVar17 + 2;
            if (iVar10 == local_78) goto LAB_00332a84;
          }
          if (param_4 == 1) {
            uVar8 = 0;
            if ((-1 < (int)uVar3) && (uVar8 = uVar2 - 1, (int)uVar3 < (int)uVar2)) {
              uVar8 = uVar3;
            }
            if ((int)uVar13 < 0) {
              iVar14 = 0;
            }
            else if ((int)uVar13 < (int)uVar19) {
              iVar14 = uVar9 * uVar13;
            }
            else {
              iVar14 = iVar7;
            }
            *pfVar20 = *(float *)(uVar1 + (uVar8 + iVar14) * 4);
            goto LAB_00332c06;
          }
          if (param_4 != 0) {
            if (param_4 != 5) {
              iVar14 = FUN_00351ffc(uVar3,uVar2,param_4);
              iVar11 = FUN_00351ffc(uVar13,uVar19,param_4);
              *pfVar20 = *(float *)(uVar1 + (uVar9 * iVar11 + iVar14) * 4);
            }
            goto LAB_00332c06;
          }
          iVar10 = iVar10 + 1;
          *pfVar20 = (float)dVar23;
          pfVar20 = pfVar20 + 1;
          psVar17 = psVar17 + 2;
        } while (iVar10 != local_78);
      }
    }
    else if (0 < local_78) {
      psVar17 = (short *)(iVar10 + 2);
      iVar10 = 0;
      do {
        uVar3 = (uint)psVar17[-1];
        uVar13 = (uint)*psVar17;
        bVar22 = uVar3 <= uVar2;
        bVar21 = uVar2 == uVar3;
        if (bVar22 && !bVar21) {
          bVar22 = uVar13 <= uVar19;
          bVar21 = uVar19 == uVar13;
        }
        if (bVar22 && !bVar21) {
          if (iVar16 == 3) {
            pfVar15 = (float *)(uVar1 + (uVar13 * uVar9 + uVar3 * 3) * 4);
            *pfVar20 = *pfVar15;
            pfVar20[1] = pfVar15[1];
            pfVar20[2] = pfVar15[2];
          }
          else if (iVar16 == 4) {
            pfVar15 = (float *)(uVar1 + (uVar13 * uVar9 + uVar3 * 4) * 4);
            *pfVar20 = *pfVar15;
            pfVar20[1] = pfVar15[1];
            pfVar20[2] = pfVar15[2];
            pfVar20[3] = pfVar15[3];
          }
          else {
            iVar14 = (uVar13 * uVar9 + uVar3 * iVar16) * 4;
            if (uVar12 < 8) {
              iVar11 = 0;
            }
            else {
              iVar11 = 0;
              pfVar15 = pfVar20;
              iVar5 = iVar14 + 0x5c + uVar1;
              do {
                iVar11 = iVar11 + 8;
                HintPreloadData(iVar5);
                *pfVar15 = *(float *)(iVar5 + -0x5c);
                pfVar15[1] = *(float *)(iVar5 + -0x58);
                pfVar15[2] = *(float *)(iVar5 + -0x54);
                pfVar15[3] = *(float *)(iVar5 + -0x50);
                pfVar15[4] = *(float *)(iVar5 + -0x4c);
                pfVar15[5] = *(float *)(iVar5 + -0x48);
                pfVar15[6] = *(float *)(iVar5 + -0x44);
                pfVar15[7] = *(float *)(iVar5 + -0x40);
                pfVar15 = pfVar15 + 8;
                iVar5 = iVar5 + 0x20;
              } while (iVar11 != iVar18);
            }
            pfVar15 = pfVar20 + iVar11;
            pfVar4 = (float *)(iVar14 + iVar11 * 4 + uVar1);
            do {
              iVar11 = iVar11 + 1;
              *pfVar15 = *pfVar4;
              pfVar15 = pfVar15 + 1;
              pfVar4 = pfVar4 + 1;
            } while (iVar11 < iVar16);
          }
        }
        else if (param_4 != 5) {
          if (param_4 == 1) {
            iVar14 = 0;
            if (-1 < (int)uVar3) {
              if ((int)uVar3 < (int)uVar2) {
                iVar14 = uVar3 * iVar16;
              }
              else {
                iVar14 = iVar16 * (uVar2 - 1);
              }
            }
            if ((int)uVar13 < 0) {
              iVar11 = 0;
            }
            else if ((int)uVar13 < (int)uVar19) {
              iVar11 = uVar13 * uVar9;
            }
            else {
              iVar11 = iVar7;
            }
            pfVar15 = (float *)(uVar1 + (iVar11 + iVar14) * 4);
            if (uVar12 < 8) goto LAB_00332b86;
LAB_00332ac2:
            iVar14 = 0;
            pfVar4 = pfVar20;
            pfVar6 = pfVar15 + 0x19;
            do {
              iVar14 = iVar14 + 8;
              HintPreloadData(pfVar6);
              *pfVar4 = pfVar6[-0x19];
              pfVar4[1] = pfVar6[-0x18];
              pfVar4[2] = pfVar6[-0x17];
              pfVar4[3] = pfVar6[-0x16];
              pfVar4[4] = pfVar6[-0x15];
              pfVar4[5] = pfVar6[-0x14];
              pfVar4[6] = pfVar6[-0x13];
              pfVar4[7] = pfVar6[-0x12];
              pfVar4 = pfVar4 + 8;
              pfVar6 = pfVar6 + 8;
            } while (iVar14 != iVar18);
          }
          else {
            pfVar15 = &local_40;
            if (param_4 != 0) {
              iVar14 = FUN_00351ffc(uVar3,uVar2,param_4);
              iVar11 = FUN_00351ffc(uVar13,uVar19,param_4);
              pfVar15 = (float *)(uVar1 + (uVar9 * iVar11 + iVar14 * iVar16) * 4);
            }
            if (7 < uVar12) goto LAB_00332ac2;
LAB_00332b86:
            iVar14 = 0;
          }
          pfVar15 = pfVar15 + iVar14;
          pfVar4 = pfVar20 + iVar14;
          do {
            iVar14 = iVar14 + 1;
            *pfVar4 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar4 = pfVar4 + 1;
          } while (iVar14 < iVar16);
        }
        iVar10 = iVar10 + 1;
        psVar17 = psVar17 + 2;
        pfVar20 = pfVar20 + iVar16;
      } while (iVar10 != local_78);
    }
LAB_00332a84:
    local_68 = local_68 + 1;
    if (local_64 <= local_68) {
      return;
    }
  } while( true );
}

