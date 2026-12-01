// rea decompile_all
// name: FUN_00397b6c
// address: 0x397b6c
// body: available
// range: 0x397b6c-0x39805f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x397be4 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x397bee to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x398042 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39804c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x398054 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39805c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00397b6c(undefined4 *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort *puVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int unaff_r7;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  bool bVar28;
  uint local_60;
  uint local_50;
  int local_44;
  uint local_40;
  
  puVar19 = (undefined4 *)*param_1;
  uVar11 = puVar19[3];
  iVar12 = puVar19[2];
  iVar22 = ((int *)*puVar19)[1];
  iVar13 = *(int *)*puVar19;
  if ((*(uint *)(iVar13 + 0x1c4) & 0x600000) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(iVar13,"lost rgb to gray");
  }
  if ((int)(*(uint *)(iVar13 + 0x1c4) << 0x18) < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(iVar13,"unexpected compose");
  }
  iVar3 = FUN_00394520(iVar13,iVar22);
  if (iVar3 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(iVar13,"lost/gained channels");
  }
  if ((puVar19[4] & 5) == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(iVar13,"unexpected 8-bit transformation");
  }
  if (*(char *)(iVar13 + 0x29c) == '\0') {
    local_44 = 1;
    iVar22 = FUN_00394180(iVar13,iVar22);
  }
  else {
    if (*(char *)(iVar13 + 0x29c) != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(iVar13,"unknown interlace type");
    }
    local_44 = 7;
    iVar22 = FUN_00394180(iVar13,iVar22);
  }
  if (iVar22 == 8) {
    iVar3 = param_1[6];
    iVar22 = param_1[7];
    local_40 = 0;
    uVar4 = local_40;
    if (*(char *)(iVar13 + 0x29c) == '\x01') goto LAB_00397ee2;
LAB_00397c1c:
    uVar4 = 0;
    local_40 = local_40 + 1;
    iVar24 = 1;
    local_50 = 1;
    uVar17 = 0;
    iVar14 = param_1[4];
    if (iVar14 == 0) goto LAB_00397f5c;
    do {
      bVar10 = *(byte *)(iVar14 + 1);
      uVar7 = (&DAT_00414774)[bVar10];
      if (uVar4 < uVar11) {
        pbVar20 = (byte *)(iVar22 * uVar4 + iVar12 + iVar3);
        do {
          uVar4 = uVar4 + local_50;
          iVar14 = param_1[5];
          FUN_00397458(iVar13,iVar14,0);
          pbVar25 = pbVar20 + (uVar17 - iVar12);
          if (CARRY4(uVar17 - iVar12,(uint)pbVar20)) {
            iVar14 = iVar14 + 2;
            do {
              while (uVar15 = (uint)*(byte *)(iVar14 + -1), uVar15 == 0) {
                *pbVar25 = bVar10;
                pbVar25 = pbVar25 + iVar24;
                iVar14 = iVar14 + 2;
                if (pbVar20 <= pbVar25) goto LAB_00397cf4;
              }
              bVar9 = *(byte *)(iVar14 + -2);
              if (uVar15 != 0xff) {
                uVar15 = uVar15 * (ushort)(&DAT_00414774)[bVar9] + (uint)uVar7 * (0xff - uVar15);
                uVar5 = uVar15 >> 0xf;
                bVar9 = (byte)((uint)(ushort)(&DAT_00414374)[uVar5] +
                               ((uint)(byte)(&DAT_00414174)[uVar5] * (uVar15 & 0x7fff) >> 0xc) >> 8)
                ;
              }
              *pbVar25 = bVar9;
              pbVar25 = pbVar25 + iVar24;
              iVar14 = iVar14 + 2;
            } while (pbVar25 < pbVar20);
          }
LAB_00397cf4:
          pbVar20 = pbVar20 + iVar22 * local_50;
        } while (uVar4 < uVar11);
      }
      while( true ) {
        do {
          if (local_44 <= (int)local_40) {
            return 1;
          }
          uVar4 = local_40;
          if (*(char *)(iVar13 + 0x29c) != '\x01') goto LAB_00397c1c;
LAB_00397ee2:
          if (uVar4 < 2) {
            uVar21 = 3;
            uVar17 = uVar4 << (3U - ((int)(uVar4 + 1) >> 1) & 0xff);
            uVar5 = ~uVar17 & 7;
            uVar15 = uVar4;
          }
          else {
            uVar21 = (int)(7 - uVar4) >> 1;
            uVar17 = (uVar4 & 1) << (3U - ((int)(uVar4 + 1) >> 1) & 0xff);
            uVar5 = ((1 << (uVar21 & 0xff)) + -1) - uVar17;
            uVar15 = uVar4 & 1;
          }
          local_40 = uVar4 + 1;
        } while (uVar5 + iVar12 >> (uVar21 & 0xff) == 0);
        local_50 = uVar4;
        if (2 < uVar4) {
          local_50 = uVar4 - 1;
        }
        if (2 < uVar4) {
          local_50 = (int)local_50 >> 1;
        }
        if (uVar4 < 3) {
          local_50 = 8;
        }
        iVar24 = 1 << ((int)(7 - uVar4) >> 1 & 0xffU);
        if (2 < uVar4) {
          local_50 = 8 >> (local_50 & 0xff);
        }
        uVar17 = uVar17 & 7;
        uVar4 = (uVar15 ^ 1) << (3U - ((int)uVar4 >> 1) & 0xff) & 7;
        iVar14 = param_1[4];
        if (iVar14 != 0) break;
LAB_00397f5c:
        if (uVar4 < uVar11) {
          pbVar20 = (byte *)(iVar22 * uVar4 + iVar12 + iVar3);
          do {
            uVar4 = uVar4 + local_50;
            pbVar25 = (byte *)param_1[5];
            FUN_00397458(iVar13,pbVar25,0);
            pbVar27 = pbVar20 + (uVar17 - iVar12);
            if (CARRY4(uVar17 - iVar12,(uint)pbVar20)) {
              do {
                uVar15 = (uint)pbVar25[1];
                if (uVar15 != 0) {
                  bVar10 = *pbVar25;
                  if (uVar15 != 0xff) {
                    uVar5 = uVar15 * (ushort)(&DAT_00414774)[bVar10] +
                            (0xff - uVar15) * (uint)(ushort)(&DAT_00414774)[*pbVar27];
                    uVar15 = uVar5 >> 0xf;
                    bVar10 = (byte)((uint)(ushort)(&DAT_00414374)[uVar15] +
                                    ((uint)(byte)(&DAT_00414174)[uVar15] * (uVar5 & 0x7fff) >> 0xc)
                                   >> 8);
                  }
                  *pbVar27 = bVar10;
                }
                pbVar27 = pbVar27 + iVar24;
                pbVar25 = pbVar25 + 2;
              } while (pbVar27 < pbVar20);
            }
            pbVar20 = pbVar20 + iVar22 * local_50;
          } while (uVar4 < uVar11);
        }
      }
    } while( true );
  }
  if (iVar22 != 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(iVar13,"unexpected bit depth");
  }
  iVar22 = param_1[6];
  uVar4 = puVar19[4] & 1;
  bVar28 = (puVar19[4] & 0x21) == 0x21;
  iVar3 = uVar4 + 1;
  iVar14 = iVar3 * iVar12 * 2;
  if (bVar28) {
    unaff_r7 = 2;
  }
  uVar17 = param_1[7] - ((int)param_1[7] >> 0x1f) & 0xfffffffe;
  if (bVar28) {
    iVar24 = 0;
  }
  else {
    unaff_r7 = 0;
    iVar24 = 2;
  }
  local_40 = 0;
  do {
    if (*(char *)(iVar13 + 0x29c) == '\x01') {
      if (local_40 < 2) {
        uVar5 = 3;
        uVar21 = local_40 << (3U - ((int)(local_40 + 1) >> 1) & 0xff);
        uVar18 = ~uVar21 & 7;
        uVar15 = local_40;
      }
      else {
        uVar5 = (int)(7 - local_40) >> 1;
        uVar21 = (local_40 & 1) << (3U - ((int)(local_40 + 1) >> 1) & 0xff);
        uVar18 = ((1 << (uVar5 & 0xff)) + -1) - uVar21;
        uVar15 = local_40 & 1;
      }
      if (uVar18 + iVar12 >> (uVar5 & 0xff) != 0) {
        local_60 = local_40;
        if (2 < local_40) {
          local_60 = local_40 - 1;
        }
        uVar21 = uVar21 & 7;
        if (2 < local_40) {
          local_60 = (int)local_60 >> 1;
        }
        iVar26 = iVar3 * uVar21;
        if (2 < local_40) {
          uVar21 = 8;
        }
        if (2 < local_40) {
          local_60 = (int)uVar21 >> (local_60 & 0xff);
        }
        iVar23 = iVar3 << ((int)(7 - local_40) >> 1 & 0xffU);
        if (local_40 < 3) {
          local_60 = 8;
        }
        uVar15 = (uVar15 ^ 1) << (3U - ((int)local_40 >> 1) & 0xff) & 7;
        goto LAB_00397d6e;
      }
    }
    else {
      uVar15 = 0;
      iVar26 = 0;
      local_60 = 1;
      iVar23 = iVar3;
LAB_00397d6e:
      if (uVar15 < uVar11) {
        iVar23 = iVar23 * 2;
        puVar8 = (ushort *)param_1[5];
        uVar5 = iVar26 * 2 - iVar14;
        uVar21 = uVar17 * uVar15 + iVar14 + iVar22;
        do {
          uVar15 = local_60 + uVar15;
          FUN_00397458(iVar13,puVar8,0);
          puVar8 = (ushort *)param_1[5];
          uVar18 = uVar5 + uVar21;
          if (CARRY4(uVar5,uVar21)) {
            puVar16 = puVar8;
            if (uVar4 == 0) {
              puVar16 = puVar8 + 2;
              do {
                while( true ) {
                  puVar1 = puVar16 + -1;
                  uVar6 = (uint)*puVar1;
                  uVar7 = puVar16[-2];
                  if (uVar6 != 0) break;
                  puVar16 = puVar16 + 2;
                  *(ushort *)(uVar18 + unaff_r7) = *puVar1;
                  uVar18 = uVar18 + iVar23;
                  if (uVar21 <= uVar18) goto LAB_00397df8;
                }
                if (uVar6 != 0xffff) {
                  uVar7 = (ushort)(((uint)((ulonglong)(uVar7 * uVar6 + 0x7fff) * 0x80008001 >> 0x20)
                                   & 0x7fffffff) >> 0xf);
                }
                *(ushort *)(uVar18 + unaff_r7) = uVar7;
                uVar18 = uVar18 + iVar23;
                puVar16 = puVar16 + 2;
              } while (uVar18 < uVar21);
            }
            else {
              do {
                uVar7 = puVar16[1];
                uVar6 = (uint)uVar7;
                uVar2 = *puVar16;
                if (uVar6 == 0) {
                  uVar2 = uVar7;
                }
                else if (uVar6 != 0xffff) {
                  uVar2 = (ushort)(((uint)((ulonglong)(uVar2 * uVar6 + 0x7fff) * 0x80008001 >> 0x20)
                                   & 0x7fffffff) >> 0xf);
                }
                *(ushort *)(uVar18 + unaff_r7) = uVar2;
                *(ushort *)(uVar18 + iVar24) = uVar7;
                uVar18 = uVar18 + iVar23;
                puVar16 = puVar16 + 2;
              } while (uVar18 < uVar21);
            }
          }
LAB_00397df8:
          uVar21 = uVar21 + uVar17 * local_60;
        } while (uVar15 < uVar11);
      }
    }
    local_40 = local_40 + 1;
    if (local_44 <= (int)local_40) {
      return 1;
    }
  } while( true );
}

