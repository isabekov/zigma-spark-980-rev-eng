// rea decompile_all
// name: FUN_0002fe64
// address: 0x2fe64
// body: available
// range: 0x2fe64-0x307b7 inclusive
// range: 0x307ce-0x307d3 inclusive
// range: 0x307de-0x307f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x307de to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x307ee to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002fe64(int param_1)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  int local_80;
  int local_7c;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  
  uVar13 = *(uint *)(param_1 + 0x34);
  uVar14 = *(uint *)(param_1 + 0x38);
  uVar25 = uVar13;
  if (2 < (int)uVar13) {
    uVar25 = uVar14;
  }
  if ((int)uVar25 < 3) {
    return;
  }
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  pbVar21 = *(byte **)(param_1 + 0x18);
  if (0x15555555 < (int)uVar14) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  uVar25 = uVar14 * 0xc;
  puVar5 = operator_new(uVar25);
  local_48 = puVar5 + uVar14 * 3;
  puVar15 = puVar5;
  do {
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
    }
    uVar14 = uVar14 - 1;
    puVar15 = puVar15 + 3;
  } while (uVar14 != 0);
  uVar14 = ((int)uVar25 >> 2) * -0x55555555;
  local_4c = puVar5;
  local_44 = local_48;
  if (0 < (int)uVar14) {
    iVar19 = 0;
    iVar22 = 0;
    do {
      piVar16 = (int *)((int)puVar5 + iVar19);
      uVar25 = piVar16[1] - *(int *)((int)puVar5 + iVar19);
      if (uVar25 < uVar13) {
        FUN_0002fdbc(piVar16,uVar13 - uVar25);
        piVar16 = (int *)((int)local_4c + iVar19);
        puVar5 = local_4c;
      }
      else if (uVar13 < uVar25) {
        piVar16[1] = *(int *)((int)puVar5 + iVar19) + uVar13;
      }
      iVar7 = *piVar16;
      if (0 < piVar16[1] - iVar7) {
        iVar17 = 0;
        pbVar27 = pbVar21;
        do {
          bVar23 = *pbVar27;
          if (bVar23 < 0x7f) {
            *(undefined1 *)(iVar7 + iVar17) = 0;
          }
          else {
            if (bVar23 < 0x81) {
              *(undefined1 *)(iVar7 + iVar17) = 0x80;
            }
            if (0x80 < bVar23) {
              *(undefined1 *)(iVar7 + iVar17) = 0xff;
            }
          }
          iVar17 = iVar17 + 1;
          iVar7 = *(int *)((int)local_4c + iVar19);
          puVar5 = local_4c;
          pbVar27 = pbVar27 + 1;
        } while (iVar17 < *(int *)((int)local_4c + iVar19 + 4) - iVar7);
      }
      iVar22 = iVar22 + 1;
      iVar19 = iVar19 + 0xc;
      uVar25 = (int)local_48 - (int)puVar5;
      pbVar21 = pbVar21 + uVar13;
      uVar14 = ((int)uVar25 >> 2) * -0x55555555;
    } while (iVar22 < (int)uVar14);
  }
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  if (uVar14 == 0) {
    local_3c = (undefined4 *)0x0;
    local_38 = uVar25;
  }
  else {
    if (0x15555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_40 = operator_new(uVar25);
    local_3c = local_40 + uVar14 * 3;
    puVar5 = local_40;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      puVar5 = puVar5 + 3;
      local_38 = (int)local_40 + uVar25;
    } while (puVar5 != local_3c);
  }
  iVar19 = (int)local_48 - (int)local_4c;
  if (0xb < iVar19) {
    iVar22 = 0xc;
    local_80 = 1;
    puVar5 = local_4c;
    do {
      iVar17 = iVar22 + -0xc;
      iVar7 = (int)local_40 + iVar17;
      piVar16 = (int *)((int)puVar5 + iVar17);
      uVar25 = *(int *)(iVar7 + 4) - *(int *)((int)local_40 + iVar17);
      uVar14 = piVar16[1] - *(int *)((int)puVar5 + iVar17);
      if (uVar25 < uVar14) {
        FUN_0002fdbc(iVar7,uVar14 - uVar25);
        iVar7 = *(int *)((int)local_4c + iVar17);
        iVar19 = (int)local_48 - (int)local_4c;
        iVar9 = ((int *)((int)local_4c + iVar17))[1] - iVar7;
        puVar5 = local_4c;
      }
      else {
        if (uVar14 < uVar25) {
          *(uint *)(iVar7 + 4) = uVar14 + *(int *)((int)local_40 + iVar17);
        }
        iVar7 = *piVar16;
        iVar9 = piVar16[1] - iVar7;
      }
      if (0 < iVar9) {
        bVar23 = 0xff;
        local_34._1_3_ = (undefined3)((uint)local_34 >> 8);
        local_34 = (int *)CONCAT31(local_34._1_3_,0xff);
        iVar24 = local_80 + -2;
        iVar26 = iVar22 + -0x18;
        iVar6 = 0;
        iVar8 = 1;
        iVar19 = iVar19 >> 2;
        bVar2 = true;
        bVar1 = true;
        if (iVar24 == -1) goto LAB_00030108;
LAB_00030044:
        iVar19 = iVar19 * -0x55555555;
        if (iVar24 < iVar19) {
          bVar12 = *(byte *)(*(int *)((int)puVar5 + iVar26) + iVar6);
          if (bVar12 <= bVar23) {
            bVar23 = bVar12;
          }
          local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
          if (iVar8 < iVar9) {
            bVar1 = false;
            bVar12 = *(byte *)(*(int *)((int)puVar5 + iVar26) + iVar8);
            if (bVar12 <= bVar23) {
              bVar23 = bVar12;
            }
            local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
          }
          else {
            bVar1 = true;
          }
        }
        else {
          bVar1 = iVar9 <= iVar8;
        }
        if (bVar2) goto LAB_00030120;
LAB_00030060:
        if (local_80 + -1 < iVar19) {
          bVar12 = *(byte *)(iVar7 + iVar8 + -2);
          if (bVar23 <= bVar12) goto LAB_00030136;
          bVar23 = bVar12;
          goto LAB_00030136;
        }
LAB_00030066:
        if (iVar19 <= local_80) goto LAB_000300a6;
        iVar7 = *(int *)((int)puVar5 + iVar22);
        bVar12 = *(byte *)(iVar7 + iVar8 + -2);
        if (bVar23 <= bVar12) {
          bVar12 = bVar23;
        }
        do {
          if (*(byte *)(iVar7 + iVar6) < bVar12) {
            bVar12 = *(byte *)(iVar7 + iVar6);
          }
          local_34 = (int *)CONCAT31(local_34._1_3_,bVar12);
          bVar23 = bVar12;
          if (((!bVar1) && (local_80 < iVar19)) &&
             (bVar3 = *(byte *)(*(int *)((int)puVar5 + iVar22) + iVar8), bVar3 <= bVar12)) {
            bVar23 = bVar3;
          }
LAB_000300a6:
          do {
            *(byte *)(*(int *)((int)local_40 + iVar17) + iVar6) = bVar23;
            iVar7 = *(int *)((int)local_4c + iVar17);
            iVar9 = *(int *)((int)local_4c + iVar22 + -8) - iVar7;
            puVar5 = local_4c;
            if (iVar9 <= iVar8) {
              iVar19 = (int)local_48 - (int)local_4c;
              goto LAB_000301b6;
            }
            local_34 = (int *)CONCAT31(local_34._1_3_,0xff);
            bVar2 = iVar9 <= iVar6;
            iVar8 = iVar8 + 1;
            if (local_80 == 1 || bVar2) {
              bVar23 = 0xff;
              iVar19 = (int)local_48 - (int)local_4c;
            }
            else {
              iVar19 = (int)local_48 - (int)local_4c;
              if (iVar24 < (iVar19 >> 2) * -0x55555555) {
                bVar23 = *(byte *)(*(int *)((int)local_4c + iVar26) + iVar6);
                local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
              }
              else {
                bVar23 = 0xff;
              }
            }
            iVar6 = iVar6 + 1;
            iVar19 = iVar19 >> 2;
            bVar1 = bVar2;
            if (iVar24 != -1) goto LAB_00030044;
LAB_00030108:
            bVar2 = bVar1;
            bVar1 = iVar9 <= iVar8;
            iVar19 = iVar19 * -0x55555555;
            if (!bVar2) goto LAB_00030060;
LAB_00030120:
            bVar12 = bVar23;
            if (local_80 + -1 < iVar19) {
LAB_00030136:
              if (*(byte *)(iVar7 + iVar6) < bVar23) {
                bVar23 = *(byte *)(iVar7 + iVar6);
              }
              if (!bVar1) {
                if (*(byte *)(iVar7 + iVar8) < bVar23) {
                  bVar23 = *(byte *)(iVar7 + iVar8);
                }
              }
              local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
              bVar12 = bVar23;
              if (!bVar2) goto LAB_00030066;
            }
            bVar23 = bVar12;
          } while (iVar19 <= local_80);
          iVar7 = *(int *)((int)puVar5 + iVar22);
        } while( true );
      }
LAB_000301b6:
      iVar22 = iVar22 + 0xc;
      bVar2 = local_80 < (iVar19 >> 2) * -0x55555555;
      local_80 = local_80 + 1;
    } while (bVar2);
  }
  FUN_0002dcfc(&local_4c,&local_40);
  iVar19 = (int)local_48 - (int)local_4c;
  if (0xb < iVar19) {
    iVar22 = -0xc;
    iVar7 = 0xc;
    local_80 = -1;
    local_7c = 1;
    do {
      iVar6 = iVar7 + -0xc;
      iVar8 = *(int *)((int)local_4c + iVar6);
      iVar17 = local_80 + 1;
      iVar9 = *(int *)((int)local_4c + iVar7 + -8) - iVar8;
      if (0 < iVar9) {
        iVar26 = -1;
        iVar24 = 0;
        do {
          bVar2 = iVar9 <= iVar26;
          uVar25 = (uint)local_34 >> 8;
          local_34 = (int *)((uint)local_34 & 0xffffff00);
          iVar20 = iVar24 + 1;
          iVar19 = (iVar19 >> 2) * -0x55555555;
          bVar1 = true;
          if (local_80 == -1 || (bVar2 || iVar26 < 0)) {
            if (local_80 != -1) {
              if (local_80 < iVar19) {
                bVar23 = 0;
                goto LAB_00030706;
              }
              goto LAB_000302b6;
            }
            bVar1 = iVar9 <= iVar20;
            bVar23 = 0;
LAB_000302d0:
            bVar12 = bVar23;
            if (bVar2 || iVar26 < 0) goto LAB_00030740;
LAB_000302d8:
            if (iVar17 < iVar19) {
              bVar23 = *(byte *)(iVar8 + iVar26);
              if (bVar23 <= bVar12) {
                bVar23 = bVar12;
              }
              goto LAB_000306c6;
            }
LAB_000302e0:
            if (local_7c < iVar19) {
              iVar9 = *(int *)((int)local_4c + iVar7);
              bVar23 = *(byte *)(iVar9 + iVar26);
              if (bVar23 <= bVar12) {
                bVar23 = bVar12;
              }
              goto LAB_000302f8;
            }
          }
          else {
            if (iVar19 <= local_80) {
LAB_000302b6:
              if (iVar20 < iVar9) {
                bVar23 = 0;
                if (local_80 < iVar19) goto LAB_00030726;
                bVar1 = false;
              }
              else {
                bVar23 = 0;
              }
              goto LAB_000302d0;
            }
            bVar23 = *(byte *)(*(int *)((int)local_4c + iVar22) + iVar26);
LAB_00030706:
            bVar12 = *(byte *)(*(int *)((int)local_4c + iVar22) + iVar24);
            if (bVar23 < bVar12) {
              bVar23 = bVar12;
            }
            local_34 = (int *)CONCAT31((int3)uVar25,bVar23);
            if (iVar9 <= iVar20) goto LAB_000302d0;
LAB_00030726:
            bVar1 = false;
            bVar12 = *(byte *)(*(int *)((int)local_4c + iVar22) + iVar20);
            if (bVar23 < bVar12) {
              bVar23 = bVar12;
            }
            local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
            bVar12 = bVar23;
            if (!bVar2 && -1 < iVar26) goto LAB_000302d8;
LAB_00030740:
            if (iVar17 < iVar19) {
LAB_000306c6:
              if (bVar23 < *(byte *)(iVar8 + iVar24)) {
                bVar23 = *(byte *)(iVar8 + iVar24);
              }
              if (!bVar1) {
                if (bVar23 < *(byte *)(iVar8 + iVar20)) {
                  bVar23 = *(byte *)(iVar8 + iVar20);
                }
              }
              local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
              bVar12 = bVar23;
              if (!(bVar2 || iVar26 < 0)) goto LAB_000302e0;
            }
            bVar12 = bVar23;
            if (local_7c < iVar19) {
              iVar9 = *(int *)((int)local_4c + iVar7);
LAB_000302f8:
              if (bVar23 < *(byte *)(iVar9 + iVar24)) {
                bVar23 = *(byte *)(iVar9 + iVar24);
              }
              local_34 = (int *)CONCAT31(local_34._1_3_,bVar23);
              bVar12 = bVar23;
              if (((!bVar1) && (local_7c < iVar19)) &&
                 (bVar3 = *(byte *)(*(int *)((int)local_4c + iVar7) + iVar20), bVar23 < bVar3)) {
                bVar12 = bVar3;
              }
            }
          }
          iVar26 = iVar26 + 1;
          *(byte *)(*(int *)((int)local_40 + iVar6) + iVar24) = bVar12;
          iVar8 = *(int *)((int)local_4c + iVar6);
          iVar9 = *(int *)((int)local_4c + iVar7 + -8) - iVar8;
          iVar19 = (int)local_48 - (int)local_4c;
          iVar24 = iVar20;
        } while (iVar20 < iVar9);
      }
      iVar7 = iVar7 + 0xc;
      iVar22 = iVar22 + 0xc;
      bVar2 = local_7c < (iVar19 >> 2) * -0x55555555;
      local_80 = iVar17;
      local_7c = local_7c + 1;
    } while (bVar2);
  }
  FUN_0002dcfc(&local_4c,&local_40);
  FUN_0002db30(&local_34,&local_4c);
  iVar19 = local_30 - (int)local_34;
  if (iVar19 < 0x24) {
    iVar22 = (iVar19 >> 2) * -0x55555555;
  }
  else {
    iVar7 = 0xc;
    local_80 = 2;
    do {
      iVar22 = *(int *)((int)local_34 + iVar7);
      iVar17 = *(int *)((int)local_34 + iVar7 + 4) - iVar22;
      if (2 < iVar17) {
        iVar19 = 2;
        do {
          while( true ) {
            iVar9 = iVar19 + -1;
            if (*(char *)(iVar22 + iVar9) == '\0') break;
LAB_000303c6:
            bVar2 = iVar17 + -1 <= iVar19;
            iVar19 = iVar19 + 1;
            if (bVar2) goto LAB_000304c0;
          }
          iVar6 = iVar19 + -2;
          iVar8 = *(int *)((int)local_34 + iVar7 + -0xc);
          cVar4 = *(char *)(iVar8 + iVar6);
          if (cVar4 != -0x80) {
            uVar25 = 1;
            uVar14 = (uint)(cVar4 == '\0');
            uVar10 = uVar14 + 1;
          }
          else {
            uVar10 = 1;
            uVar25 = 2;
            uVar14 = 0;
          }
          uVar18 = (uint)(cVar4 == -0x80);
          uVar11 = uVar10;
          if (*(char *)(iVar8 + iVar9) == -0x80) {
            uVar18 = uVar25;
          }
          else if (*(char *)(iVar8 + iVar9) == '\0') {
            uVar11 = uVar10 + 1;
            uVar14 = uVar10;
          }
          uVar25 = uVar11;
          if (*(char *)(iVar8 + iVar19) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar8 + iVar19) == '\0') {
            uVar25 = uVar11 + 1;
            uVar14 = uVar11;
          }
          uVar10 = uVar25;
          if (*(char *)(iVar22 + iVar6) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar22 + iVar6) == '\0') {
            uVar10 = uVar25 + 1;
            uVar14 = uVar25;
          }
          if (*(char *)(iVar22 + iVar19) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar22 + iVar19) == '\0') {
            uVar10 = uVar14 + 2;
          }
          iVar8 = *(int *)((int)local_34 + iVar7 + 0xc);
          if (*(char *)(iVar8 + iVar6) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar8 + iVar6) == '\0') {
            uVar10 = uVar10 + 1;
          }
          if (*(char *)(iVar8 + iVar9) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar8 + iVar9) == '\0') {
            uVar10 = uVar10 + 1;
          }
          if (*(char *)(iVar8 + iVar19) == -0x80) {
            uVar18 = uVar18 + 1;
          }
          else if (*(char *)(iVar8 + iVar19) == '\0') {
            uVar10 = uVar10 + 1;
          }
          if (uVar18 + uVar10 != 9) goto LAB_000303c6;
          *(undefined1 *)(iVar22 + iVar9) = 0x80;
          iVar22 = *(int *)((int)local_34 + iVar7);
          iVar17 = *(int *)((int)local_34 + iVar7 + 4) - iVar22;
          bVar2 = iVar19 < iVar17 + -1;
          iVar19 = iVar19 + 1;
        } while (bVar2);
LAB_000304c0:
        iVar19 = local_30 - (int)local_34;
      }
      iVar7 = iVar7 + 0xc;
      iVar22 = (iVar19 >> 2) * -0x55555555;
      bVar2 = local_80 < iVar22 + -1;
      local_80 = local_80 + 1;
    } while (bVar2);
    if (2 < iVar22) {
      iVar7 = 0xc;
      local_80 = 2;
      do {
        iVar22 = *(int *)((int)local_34 + iVar7);
        iVar17 = *(int *)((int)local_34 + iVar7 + 4) - iVar22;
        if (2 < iVar17) {
          iVar19 = 2;
          do {
            while( true ) {
              iVar9 = iVar19 + -1;
              if (*(char *)(iVar22 + iVar9) != -0x80) break;
              iVar6 = iVar19 + -2;
              iVar8 = *(int *)((int)local_34 + iVar7 + -0xc);
              cVar4 = *(char *)(iVar8 + iVar6);
              if (cVar4 != -1) {
                uVar25 = 1;
                uVar14 = (uint)(cVar4 == '\0');
              }
              else {
                uVar25 = 2;
                uVar14 = 0;
              }
              uVar10 = (uint)(cVar4 == -1);
              if ((*(char *)(iVar8 + iVar9) != -1) &&
                 (uVar25 = uVar10, *(char *)(iVar8 + iVar9) == '\0')) {
                uVar14 = uVar14 + 1;
              }
              if (*(char *)(iVar8 + iVar19) == -1) {
                uVar25 = uVar25 + 1;
              }
              else if (*(char *)(iVar8 + iVar19) == '\0') {
                uVar14 = uVar14 + 1;
              }
              if (*(char *)(iVar22 + iVar6) == -1) {
                uVar25 = uVar25 + 1;
              }
              else if (*(char *)(iVar22 + iVar6) == '\0') {
                uVar14 = uVar14 + 1;
              }
              if (*(char *)(iVar22 + iVar19) == -1) {
                uVar25 = uVar25 + 1;
              }
              else if (*(char *)(iVar22 + iVar19) == '\0') {
                uVar14 = uVar14 + 1;
              }
              iVar8 = *(int *)((int)local_34 + iVar7 + 0xc);
              if (*(char *)(iVar8 + iVar6) == -1) {
                uVar25 = uVar25 + 1;
              }
              else if (*(char *)(iVar8 + iVar6) == '\0') {
                uVar14 = uVar14 + 1;
              }
              if (*(char *)(iVar8 + iVar9) == -1) {
                uVar25 = uVar25 + 1;
              }
              else if (*(char *)(iVar8 + iVar9) == '\0') {
                uVar14 = uVar14 + 1;
              }
              if (*(char *)(iVar8 + iVar19) == -1) {
                if (uVar14 + uVar25 != 7) break;
LAB_0003076e:
                *(undefined1 *)(iVar22 + iVar9) = 0xff;
              }
              else {
                if (*(char *)(iVar8 + iVar19) == '\0') {
                  uVar14 = uVar14 + 1;
                }
                if (uVar14 + uVar25 != 8) break;
                if (uVar25 != 0) goto LAB_0003076e;
                *(undefined1 *)(iVar22 + iVar9) = 0;
              }
              iVar22 = *(int *)((int)local_34 + iVar7);
              iVar17 = *(int *)((int)local_34 + iVar7 + 4) - iVar22;
              bVar2 = iVar17 + -1 <= iVar19;
              iVar19 = iVar19 + 1;
              if (bVar2) goto LAB_0003060c;
            }
            bVar2 = iVar19 < iVar17 + -1;
            iVar19 = iVar19 + 1;
          } while (bVar2);
LAB_0003060c:
          iVar19 = local_30 - (int)local_34;
        }
        iVar7 = iVar7 + 0xc;
        iVar22 = (iVar19 >> 2) * -0x55555555;
        bVar2 = local_80 < iVar22 + -1;
        local_80 = local_80 + 1;
      } while (bVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  if (iVar22 * (local_34[1] - *local_34) != 0) {
    FUN_0002fdbc(param_1 + 0x18);
  }
  iVar19 = (int)local_48 - (int)local_4c;
  if (0xb < iVar19) {
    iVar7 = 0;
    iVar17 = 0;
    iVar22 = 0;
    do {
      if (0 < *(int *)((int)local_4c + iVar22 + 4) - *(int *)((int)local_4c + iVar22)) {
        iVar19 = 0;
        do {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar7 + iVar19) =
               *(undefined1 *)(*(int *)((int)local_34 + iVar22) + iVar19);
          iVar19 = iVar19 + 1;
        } while (iVar19 < *(int *)((int)local_4c + iVar22 + 4) - *(int *)((int)local_4c + iVar22));
        iVar19 = (int)local_48 - (int)local_4c;
      }
      iVar17 = iVar17 + 1;
      iVar22 = iVar22 + 0xc;
      iVar7 = iVar7 + uVar13;
    } while (iVar17 < (iVar19 >> 2) * -0x55555555);
  }
  FUN_0002dc40(&local_34);
  FUN_0002dc40(&local_40);
  FUN_0002dc40(&local_4c);
  return;
}

