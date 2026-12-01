// rea decompile_all
// name: FUN_00338790
// address: 0x338790
// body: available
// range: 0x338790-0x338faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x338fa4 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00338790(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int *piVar24;
  int *piVar23;
  int iVar25;
  int iVar26;
  float *pfVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  int local_1178;
  int local_115c;
  int *local_1150;
  int local_114c;
  float *local_1148;
  float **local_1144;
  int local_1140;
  int local_1120 [16];
  float *local_10e0 [4];
  float *local_10d0;
  float *local_10cc;
  float *local_10c8;
  float *local_10c4;
  float *local_10c0;
  float *local_10bc;
  float *local_10b8;
  float *local_10b4;
  float *local_10b0;
  float *local_10ac;
  float *local_10a8;
  float *local_10a4;
  int local_10a0 [16];
  float *local_1060;
  uint local_105c;
  float afStack_1058 [1037];
  
  local_1060 = afStack_1058;
  local_115c = *(int *)(param_1 + 0x94);
  uVar15 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  iVar25 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  local_105c = local_115c * uVar15;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    local_115c = *(int *)(param_1 + 0x94);
  }
  pfVar9 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < local_115c) {
    memset(local_10a0,0xff,local_115c << 2);
    local_10e0[0] = pfVar9;
    if (((((((local_115c != 1) && (local_10e0[1] = pfVar9 + uVar15, local_115c != 2)) &&
           (local_10e0[2] = pfVar9 + uVar15 * 2, local_115c != 3)) &&
          ((local_10e0[3] = pfVar9 + uVar15 * 3, local_115c != 4 &&
           (local_10d0 = pfVar9 + uVar15 * 4, local_115c != 5)))) &&
         ((local_10cc = pfVar9 + uVar15 * 5, local_115c != 6 &&
          ((local_10c8 = pfVar9 + uVar15 * 6, local_115c != 7 &&
           (local_10c4 = pfVar9 + uVar15 * 7, local_115c != 8)))))) &&
        (local_10c0 = pfVar9 + uVar15 * 8, local_115c != 9)) &&
       ((((local_10bc = pfVar9 + uVar15 * 9, local_115c != 10 &&
          (local_10b8 = pfVar9 + uVar15 * 10, local_115c != 0xb)) &&
         (local_10b4 = pfVar9 + uVar15 * 0xb, local_115c != 0xc)) &&
        (((local_10b0 = pfVar9 + uVar15 * 0xc, local_115c != 0xd &&
          (local_10ac = pfVar9 + uVar15 * 0xd, local_115c != 0xe)) &&
         (local_10a8 = pfVar9 + uVar15 * 0xe, local_115c != 0xf)))))) {
      local_10a4 = pfVar9 + uVar15 * 0xf;
    }
  }
  local_114c = *param_2;
  local_1178 = param_2[1];
  local_1148 = (float *)(*(int *)(param_1 + 0x80) + local_115c * local_114c * 4);
  if (local_114c < local_1178) {
    local_1140 = local_114c << 2;
    do {
      if (local_115c < 1) {
LAB_00338b12:
        iVar16 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar26 = *(int *)(*(int *)(param_1 + 0x78) + local_1140) - local_115c / 2;
        iVar16 = 0;
        local_1178 = local_115c;
        iVar20 = 0;
        do {
          iVar26 = iVar26 + 1;
          iVar3 = iVar16;
          if (iVar26 < 0) {
            if (iVar16 < iVar20) {
              iVar3 = iVar20;
            }
            iVar18 = 0;
            if (iVar3 < local_115c) goto LAB_003389b6;
LAB_00338afc:
            iVar16 = iVar3;
          }
          else {
            if (iVar26 < *(int *)(param_1 + 0x88)) {
              iVar18 = iVar26;
            }
            else {
              iVar18 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar16 < iVar20) {
              iVar3 = iVar20;
            }
            if (local_115c <= iVar3) goto LAB_00338afc;
LAB_003389b6:
            if (iVar18 == local_10a0[iVar3]) {
              iVar16 = iVar3;
LAB_00338ace:
              if (iVar20 < iVar16) {
LAB_00338ad2:
                memcpy(local_10e0[iVar20],local_10e0[iVar16],uVar15 << 2);
              }
            }
            else {
              iVar16 = iVar3 + 1;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 2;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 3;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 4;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 5;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 6;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 7;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 8;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 9;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 10;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0xb;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0xc;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0xd;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0xe;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0xf;
              if (local_115c <= iVar16) goto LAB_00338ab6;
              if (iVar18 == local_10a0[iVar16]) goto LAB_00338ace;
              iVar16 = iVar3 + 0x10;
              if (iVar16 < local_115c) {
                if (iVar18 == local_10a0[iVar16]) goto LAB_00338ad2;
                iVar16 = iVar3 + 0x11;
              }
            }
          }
LAB_00338ab6:
          local_115c = *(int *)(param_1 + 0x94);
          if ((local_115c == iVar16) && (iVar20 <= local_1178)) {
            local_1178 = iVar20;
          }
          iVar3 = *(int *)(param_1 + 0x34);
          iVar5 = *(int *)(param_1 + 0x14);
          local_10a0[iVar20] = iVar18;
          local_1120[iVar20] = iVar3 * iVar18 + iVar5;
          iVar20 = iVar20 + 1;
        } while (iVar20 < local_115c);
        if (local_115c <= local_1178) {
          local_1178 = param_2[1];
          goto LAB_00338b12;
        }
        iVar3 = *(int *)(param_1 + 0x74);
        pfVar9 = *(float **)(param_1 + 0x7c);
        iVar18 = *(int *)(param_1 + 0x9c);
        uVar4 = *(uint *)(param_1 + 0x84);
        iVar20 = *(int *)(param_1 + 0x8c);
        local_1150 = local_1120 + local_1178 + -1;
        iVar26 = *(int *)(param_1 + 0x98);
        local_1144 = local_10e0 + local_1178 + -1;
        do {
          local_1150 = local_1150 + 1;
          iVar7 = *local_1150;
          local_1144 = local_1144 + 1;
          pfVar12 = *local_1144;
          iVar5 = 0;
          iVar16 = iVar26;
          while( true ) {
            for (; iVar5 < iVar16; iVar5 = iVar5 + 1) {
              fVar28 = 0.0;
              pfVar6 = pfVar9 + 8;
              uVar22 = iVar25 * -3 + *(int *)(iVar3 + iVar5 * 4);
              do {
                uVar13 = uVar22;
                if (uVar4 <= uVar22) {
                  for (; (int)uVar13 < 0; uVar13 = uVar13 + iVar25) {
                  }
                  for (; (int)uVar4 <= (int)uVar13; uVar13 = uVar13 - iVar25) {
                  }
                }
                fVar29 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                uVar22 = uVar22 + iVar25;
                fVar28 = fVar28 + fVar29 * *(float *)(iVar7 + uVar13 * 4);
              } while (pfVar6 != pfVar9);
              pfVar12[iVar5] = fVar28;
              pfVar9 = pfVar6;
            }
            if (iVar20 == iVar16) break;
            iVar16 = iVar20;
            if (iVar5 < iVar18) {
              pfVar11 = pfVar12 + iVar5;
              piVar23 = (int *)(iVar3 + iVar5 * 4);
              pfVar6 = pfVar9;
              do {
                piVar24 = piVar23 + 1;
                iVar14 = *piVar23;
                *pfVar11 = *(float *)(iVar7 + (iVar14 + iVar25 * -2) * 4) * pfVar6[1] +
                           *(float *)(iVar7 + (iVar25 * -3 + iVar14) * 4) * *pfVar6 +
                           *(float *)(iVar7 + (iVar14 - iVar25) * 4) * pfVar6[2] +
                           *(float *)(iVar7 + iVar14 * 4) * pfVar6[3] +
                           *(float *)(iVar7 + (iVar25 + iVar14) * 4) * pfVar6[4] +
                           *(float *)(iVar7 + (iVar14 + iVar25 * 2) * 4) * pfVar6[5] +
                           *(float *)(iVar7 + (iVar14 + iVar25 * 3) * 4) * pfVar6[6] +
                           *(float *)(iVar7 + (iVar14 + iVar25 * 4) * 4) * pfVar6[7];
                pfVar11 = pfVar11 + 1;
                piVar23 = piVar24;
                pfVar6 = pfVar6 + 8;
              } while ((int *)(iVar3 + iVar18 * 4) != piVar24);
              pfVar9 = pfVar9 + (iVar18 - iVar5) * 8;
              iVar5 = iVar18;
            }
          }
          pfVar9 = pfVar9 + iVar16 * -8;
        } while (local_1120 + local_115c + -1 != local_1150);
        local_1178 = param_2[1];
      }
      pfVar9 = (float *)(*(int *)(param_1 + 0x6c) * local_114c + *(int *)(param_1 + 0x4c));
      if (iVar16 + -3 < 1) {
        iVar20 = 0;
      }
      else {
        iVar20 = 0;
        pfVar8 = local_10e0[0] + 0xb;
        pfVar10 = local_10e0[1] + 0xb;
        pfVar12 = local_10e0[2];
        pfVar6 = local_10e0[3];
        pfVar11 = pfVar9;
        pfVar17 = local_10d0;
        pfVar19 = local_10cc;
        pfVar21 = local_10c8;
        pfVar27 = local_10c4;
        do {
          fVar57 = pfVar10[-8];
          fVar59 = local_1148[1];
          iVar20 = iVar20 + 4;
          fVar54 = pfVar10[-0xb];
          pfVar1 = pfVar10 + -10;
          fVar55 = pfVar10[-9];
          fVar42 = *local_1148;
          fVar58 = pfVar8[-9];
          fVar28 = pfVar8[-0xb];
          pfVar2 = pfVar8 + -10;
          fVar35 = pfVar8[-8];
          fVar43 = local_1148[2];
          fVar56 = *pfVar12;
          fVar33 = pfVar12[2];
          fVar36 = pfVar12[3];
          HintPreloadData(pfVar8);
          pfVar8 = pfVar8 + 4;
          fVar37 = pfVar6[2];
          fVar49 = local_1148[3];
          fVar29 = *pfVar6;
          fVar44 = pfVar6[3];
          fVar30 = *pfVar17;
          fVar50 = local_1148[4];
          fVar38 = pfVar17[2];
          fVar45 = pfVar17[3];
          fVar31 = *pfVar19;
          fVar51 = local_1148[5];
          fVar39 = pfVar19[2];
          fVar46 = pfVar19[3];
          HintPreloadData(pfVar10);
          pfVar10 = pfVar10 + 4;
          fVar52 = local_1148[6];
          fVar32 = *pfVar21;
          fVar40 = pfVar21[2];
          fVar47 = pfVar21[3];
          fVar53 = local_1148[7];
          fVar41 = pfVar27[2];
          fVar48 = pfVar27[3];
          fVar34 = *pfVar27;
          pfVar11[1] = fVar59 * *pfVar1 + fVar42 * *pfVar2 + fVar43 * pfVar12[1] +
                       fVar49 * pfVar6[1] + fVar50 * pfVar17[1] + fVar51 * pfVar19[1] +
                       fVar52 * pfVar21[1] + fVar53 * pfVar27[1];
          pfVar11[2] = fVar59 * fVar55 + fVar42 * fVar58 + fVar43 * fVar33 + fVar49 * fVar37 +
                       fVar50 * fVar38 + fVar51 * fVar39 + fVar52 * fVar40 + fVar53 * fVar41;
          pfVar11[3] = fVar59 * fVar57 + fVar42 * fVar35 + fVar43 * fVar36 + fVar49 * fVar44 +
                       fVar50 * fVar45 + fVar51 * fVar46 + fVar52 * fVar47 + fVar53 * fVar48;
          *pfVar11 = fVar59 * fVar54 + fVar42 * fVar28 + fVar43 * fVar56 + fVar49 * fVar29 +
                     fVar50 * fVar30 + fVar51 * fVar31 + fVar52 * fVar32 + fVar53 * fVar34;
          pfVar12 = pfVar12 + 4;
          pfVar6 = pfVar6 + 4;
          pfVar11 = pfVar11 + 4;
          pfVar17 = pfVar17 + 4;
          pfVar19 = pfVar19 + 4;
          pfVar21 = pfVar21 + 4;
          pfVar27 = pfVar27 + 4;
        } while (iVar20 < iVar16 + -3);
        iVar20 = (iVar16 - 4U & 0xfffffffc) + 4;
      }
      if (iVar20 < iVar16) {
        pfVar9 = pfVar9 + iVar20;
        pfVar11 = local_10e0[0] + iVar20;
        pfVar19 = local_10e0[1] + iVar20;
        pfVar17 = local_10e0[2] + iVar20;
        pfVar21 = local_10e0[3] + iVar20;
        pfVar12 = local_10c8 + iVar20;
        pfVar6 = local_10c4 + iVar20;
        pfVar27 = local_10d0 + iVar20;
        pfVar8 = local_10cc + iVar20;
        do {
          fVar35 = *pfVar19;
          pfVar19 = pfVar19 + 1;
          fVar31 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          fVar33 = *pfVar17;
          pfVar17 = pfVar17 + 1;
          fVar28 = *pfVar21;
          pfVar21 = pfVar21 + 1;
          fVar29 = *pfVar27;
          pfVar27 = pfVar27 + 1;
          fVar30 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fVar32 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          fVar34 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *pfVar9 = fVar35 * local_1148[1] + fVar31 * *local_1148 + fVar33 * local_1148[2] +
                    fVar28 * local_1148[3] + fVar29 * local_1148[4] + fVar30 * local_1148[5] +
                    fVar32 * local_1148[6] + fVar34 * local_1148[7];
          pfVar9 = pfVar9 + 1;
        } while (local_10e0[0] + iVar16 != pfVar11);
      }
      local_1148 = local_1148 + local_115c;
      local_114c = local_114c + 1;
      local_1140 = local_1140 + 4;
    } while (local_114c < local_1178);
    pfVar9 = local_1060;
  }
  else {
  }
  if (pfVar9 != (float *)0x0 && pfVar9 != afStack_1058) {
    operator_delete__(pfVar9);
  }
  return;
}

