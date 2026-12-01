// rea decompile_all
// name: FUN_00110124
// address: 0x110124
// body: available
// range: 0x110124-0x1105a1 inclusive
// range: 0x1105cc-0x1107af inclusive
// range: 0x1107ca-0x1107cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1107ca to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00110124(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  ostream *poVar7;
  float *pfVar8;
  int iVar9;
  void *pvVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  void *__dest;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  uint __n;
  int iVar21;
  int iVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int local_730;
  int local_72c;
  undefined1 auStack_710 [8];
  float *local_708;
  float *local_704;
  float *local_700;
  undefined4 local_6fc;
  int local_6f8;
  int local_474;
  undefined1 auStack_470 [260];
  undefined1 auStack_36c [648];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  byte local_b8;
  undefined1 auStack_b4 [96];
  undefined1 local_54;
  
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  FUN_0024f8a8(&local_474,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xbe4);
  poVar7 = (ostream *)FUN_0024ffcc(&local_474);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar7,"set_stashed_editing_rooms(stashed=",0x22);
  poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",room=",6);
  poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
  FUN_0024ff84(&local_474);
  iVar19 = *param_2;
  iVar16 = param_2[1];
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  if (0x17b < iVar16 - iVar19) {
    local_72c = 0;
    local_730 = 0;
    do {
      puVar20 = (undefined4 *)(iVar19 + local_72c);
      iVar16 = puVar20[0x1e];
      local_708 = (float *)0x0;
      local_704 = (float *)0x0;
      local_700 = (float *)0x0;
      __n = iVar16 * 8;
      uVar6 = (int)__n >> 3;
      if (__n == 0) {
        local_700 = (float *)0x0;
        local_708 = (float *)0x0;
LAB_0011023e:
        local_704 = local_700;
      }
      else {
        if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pfVar8 = operator_new(__n);
        pfVar15 = pfVar8 + iVar16 * 2;
        local_708 = pfVar8;
        local_700 = pfVar15;
        if (uVar6 == 0) goto LAB_0011023e;
        memmove(pfVar8,puVar20 + 0x1f,__n);
        local_704 = pfVar15;
        if (2 < uVar6) {
          pfVar17 = pfVar15 + -2;
          while (pfVar18 = pfVar8, pfVar18 != pfVar15) {
            if (0.0001 <= (pfVar18[1] - pfVar17[1]) * (pfVar18[1] - pfVar17[1]) +
                          (*pfVar18 - *pfVar17) * (*pfVar18 - *pfVar17)) {
              pfVar8 = pfVar18 + 2;
              pfVar17 = pfVar18;
            }
            else {
              pfVar8 = pfVar18 + 2;
              if ((pfVar8 != pfVar15) && ((uint)((int)pfVar15 - (int)pfVar8) >> 3 != 0)) {
                memmove(pfVar18,pfVar8,(int)pfVar15 - (int)pfVar8);
              }
              pfVar15 = pfVar15 + -2;
              pfVar8 = pfVar18;
              local_704 = pfVar15;
            }
          }
        }
      }
      FUN_00102bf8(&local_708);
      iVar16 = (int)local_704 - (int)local_708 >> 3;
      if (iVar16 < 1) {
        if (local_708 != local_704) goto LAB_0011037c;
LAB_00110794:
        fVar25 = -3.4028235e+38;
        fVar23 = 3.4028235e+38;
        fVar36 = fVar23;
        fVar35 = fVar25;
      }
      else {
        fVar35 = 0.0;
        if (iVar16 < 5) {
          iVar13 = 0;
          iVar19 = 0;
        }
        else {
          pfVar8 = local_708 + 0x1b;
          iVar22 = 0x18;
          iVar26 = 1;
          iVar13 = 0;
          do {
            iVar27 = iVar26 << 3;
            pfVar15 = pfVar8 + -0x1b;
            pfVar17 = pfVar8 + -0x1a;
            iVar9 = iVar22 + -8;
            if (iVar26 == iVar16) {
              iVar27 = 0;
            }
            pfVar18 = pfVar8 + -0x19;
            pfVar1 = pfVar8 + -0x18;
            iVar26 = iVar26 + 4;
            if (iVar16 == iVar13 + 2) {
              iVar9 = 0;
            }
            iVar28 = iVar22;
            if (iVar16 == iVar13 + 3) {
              iVar28 = 0;
            }
            iVar13 = iVar13 + 4;
            iVar22 = iVar22 + 0x20;
            iVar19 = iVar13 * 8;
            iVar21 = iVar19;
            if (iVar16 == iVar13) {
              iVar21 = 0;
            }
            pfVar2 = pfVar8 + -0x17;
            pfVar3 = pfVar8 + -0x16;
            pfVar4 = pfVar8 + -0x15;
            pfVar5 = pfVar8 + -0x14;
            HintPreloadData(pfVar8);
            pfVar8 = pfVar8 + 8;
            fVar35 = fVar35 + (*(float *)(iVar27 + (int)local_708) - *pfVar15) *
                              (((float *)(iVar27 + (int)local_708))[1] + *pfVar17) +
                     (*pfVar1 + ((float *)(iVar9 + (int)local_708))[1]) *
                     (*(float *)(iVar9 + (int)local_708) - *pfVar18) +
                     (*(float *)(iVar28 + (int)local_708) - *pfVar2) *
                     (((float *)(iVar28 + (int)local_708))[1] + *pfVar3) +
                     (*(float *)(iVar21 + (int)local_708) - *pfVar4) *
                     (((float *)(iVar21 + (int)local_708))[1] + *pfVar5);
          } while (iVar26 < iVar16 + -3);
        }
        pfVar8 = (float *)(iVar19 + (int)local_708);
        do {
          iVar13 = iVar13 + 1;
          puVar11 = (undefined1 *)((8 - (int)local_708) + (int)pfVar8);
          if (iVar13 == iVar16) {
            puVar11 = (undefined1 *)0x0;
          }
          fVar35 = fVar35 + (pfVar8[1] + *(float *)((int)(puVar11 + (int)local_708) + 4)) *
                            (*(float *)(puVar11 + (int)local_708) - *pfVar8);
          pfVar8 = pfVar8 + 2;
        } while (iVar13 < iVar16);
        if ((0.0 < fVar35) || (local_708 == local_704)) {
LAB_001103b6:
          iVar19 = 0;
          puVar12 = &local_6fc;
          pfVar8 = local_708;
          do {
            iVar19 = iVar19 + 1;
            fVar35 = *pfVar8;
            iVar13 = iVar19 * 8;
            if (iVar16 <= iVar19) {
              iVar13 = 0;
            }
            fVar23 = pfVar8[1];
            puVar12[6] = 0;
            uVar24 = *(undefined4 *)(iVar13 + (int)local_708);
            pfVar8 = pfVar8 + 2;
            uVar14 = ((undefined4 *)(iVar13 + (int)local_708))[1];
            puVar12[2] = fVar35;
            puVar12[4] = uVar24;
            puVar12[3] = fVar23;
            puVar12 = puVar12 + 5;
            *puVar12 = uVar14;
          } while (iVar19 < iVar16);
          if (local_708 == local_704) goto LAB_00110794;
        }
        else {
LAB_0011037c:
          if (local_708 < local_704 + -2) {
            pfVar15 = local_704 + -4;
            pfVar8 = local_708;
            do {
              fVar25 = *pfVar8;
              fVar23 = pfVar8[1];
              bVar29 = pfVar8 + 2 < pfVar15;
              fVar35 = pfVar15[2];
              pfVar8[1] = pfVar15[3];
              *pfVar8 = fVar35;
              pfVar15[2] = fVar25;
              pfVar15[3] = fVar23;
              pfVar15 = pfVar15 + -2;
              pfVar8 = pfVar8 + 2;
            } while (bVar29);
          }
          if (0 < iVar16) goto LAB_001103b6;
        }
        fVar25 = -3.4028235e+38;
        fVar35 = -3.4028235e+38;
        pfVar15 = local_708 + 2;
        fVar23 = 3.4028235e+38;
        pfVar8 = local_704 + -6;
        bVar30 = pfVar15 <= pfVar8;
        bVar29 = pfVar8 == pfVar15;
        if (bVar30 && !bVar29) {
          bVar30 = (float *)0x16 < local_704;
          bVar29 = local_704 == (float *)&DAT_00000017;
        }
        pfVar17 = local_708;
        fVar36 = fVar23;
        if (bVar30 && !bVar29) {
          do {
            fVar33 = pfVar15[-2];
            pfVar17 = pfVar15 + 6;
            fVar32 = pfVar15[-1];
            fVar34 = *pfVar15;
            fVar31 = pfVar15[1];
            if (fVar33 < fVar36) {
              fVar36 = fVar33;
            }
            if (fVar25 < fVar33) {
              fVar25 = fVar33;
            }
            fVar33 = pfVar15[2];
            if (fVar32 < fVar23) {
              fVar23 = fVar32;
            }
            if (fVar35 < fVar32) {
              fVar35 = fVar32;
            }
            fVar32 = pfVar15[3];
            if (fVar34 < fVar36) {
              fVar36 = fVar34;
            }
            if (fVar25 < fVar34) {
              fVar25 = fVar34;
            }
            fVar34 = pfVar15[4];
            if (fVar31 < fVar23) {
              fVar23 = fVar31;
            }
            if (fVar31 <= fVar35) {
              fVar31 = fVar35;
            }
            fVar35 = pfVar15[5];
            if (fVar33 < fVar36) {
              fVar36 = fVar33;
            }
            if (fVar25 < fVar33) {
              fVar25 = fVar33;
            }
            if (fVar32 < fVar23) {
              fVar23 = fVar32;
            }
            if (fVar32 <= fVar31) {
              fVar32 = fVar31;
            }
            if (fVar34 < fVar36) {
              fVar36 = fVar34;
            }
            if (fVar25 < fVar34) {
              fVar25 = fVar34;
            }
            if (fVar35 < fVar23) {
              fVar23 = fVar35;
            }
            HintPreloadData(pfVar15 + 0x2d);
            pfVar15 = pfVar15 + 8;
            if (fVar35 <= fVar32) {
              fVar35 = fVar32;
            }
          } while (pfVar15 < pfVar8);
        }
        do {
          fVar31 = *pfVar17;
          pfVar8 = pfVar17 + 2;
          fVar32 = pfVar17[1];
          if (fVar31 < fVar36) {
            fVar36 = fVar31;
          }
          if (fVar25 < fVar31) {
            fVar25 = fVar31;
          }
          if (fVar32 < fVar23) {
            fVar23 = fVar32;
          }
          if (fVar35 < fVar32) {
            fVar35 = fVar32;
          }
          pfVar17 = pfVar8;
        } while (local_704 != pfVar8);
      }
      FUN_0024f8a8(auStack_710,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xbf4);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_710);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"polygon_size=",0xd);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,puVar20[0x1e]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,", region_lines_size=",0x14);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
      FUN_0024ff84(auStack_710);
      memset(&local_474,0,0x42c);
      local_474 = local_730;
      memcpy(auStack_470,puVar20 + 0x1e,0x104);
      local_6fc = 0;
      local_6f8 = iVar16;
      memcpy(auStack_36c,&local_6fc,0x288);
      local_c8 = puVar20[1];
      local_b8 = local_b8 & 0xfc | *(byte *)(puVar20 + 5) & 1 | *(byte *)(puVar20 + 5) & 2;
      local_c4 = *puVar20;
      local_c0 = (uint)*(ushort *)(puVar20 + 2);
      local_bc = (uint)*(ushort *)((int)puVar20 + 10);
      local_54 = *(undefined1 *)(puVar20 + 3);
      local_e4 = fVar36;
      local_e0 = fVar35;
      local_dc = fVar25 - fVar36;
      local_d8 = fVar35 - fVar23;
      local_d4 = fVar36 + (fVar25 - fVar36) * 0.5;
      local_d0 = fVar35 - (fVar35 - fVar23) * 0.5;
      memcpy(auStack_b4,puVar20 + 6,0x60);
      __dest = *(void **)(param_1 + 0x70);
      if (__dest == *(void **)(param_1 + 0x74)) {
        FUN_0010f358(param_1 + 0x6c,&local_474);
      }
      else {
        pvVar10 = (void *)0x0;
        if (__dest != (void *)0x0) {
          pvVar10 = memcpy(__dest,&local_474,0x42c);
        }
        *(int *)(param_1 + 0x70) = (int)pvVar10 + 0x42c;
      }
      if (local_708 != (float *)0x0) {
        operator_delete(local_708);
      }
      local_730 = local_730 + 1;
      iVar19 = *param_2;
      local_72c = local_72c + 0x17c;
    } while (local_730 < (param_2[1] - iVar19 >> 2) * -0x2b1da461);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 1;
}

