// rea decompile_all
// name: FUN_00122d98
// address: 0x122d98
// body: available
// range: 0x122d98-0x123279 inclusive
// range: 0x1232ac-0x123425 inclusive
// range: 0x123440-0x123443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x123440 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00122d98(int param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  ostream *poVar7;
  int iVar8;
  float *pfVar9;
  void *pvVar10;
  undefined1 *puVar11;
  undefined1 **ppuVar12;
  float *pfVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  void *__dest;
  uint __n;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  undefined1 *puVar24;
  int iVar25;
  float fVar26;
  int iVar27;
  undefined1 *puVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 *local_738;
  int local_734;
  undefined1 auStack_710 [8];
  float *local_708;
  float *local_704;
  float *local_700;
  undefined1 *local_6fc;
  int local_6f8;
  undefined1 local_6f4 [640];
  undefined1 *local_474;
  undefined1 auStack_470 [4];
  undefined1 auStack_46c [256];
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
  FUN_0024f8a8(&local_708,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xc11);
  poVar7 = (ostream *)FUN_0024ffcc(&local_708);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar7,"RoomCleaning::set_engaged_editing_rooms(size=",0x2d);
  poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,", manual=",9);
  poVar7 = std::ostream::_M_insert<bool>(SUB41(poVar7,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
  FUN_0024ff84(&local_708);
  iVar19 = *param_2;
  iVar16 = param_1 + 0x54;
  iVar17 = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  if (0x17b < iVar17 - iVar19) {
    local_734 = 0;
    local_738 = (undefined1 *)0x0;
    do {
      puVar20 = (undefined4 *)(iVar19 + local_734);
      iVar17 = puVar20[0x1e];
      local_708 = (float *)0x0;
      local_704 = (float *)0x0;
      local_700 = (float *)0x0;
      __n = iVar17 * 8;
      if (__n == 0) {
        local_708 = (float *)0x0;
      }
      else {
        if (0x1fffffff < (uint)((int)__n >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_708 = operator_new(__n);
      }
      pfVar9 = local_708 + iVar17 * 2;
      local_700 = pfVar9;
      if ((int)__n >> 3 != 0) {
        memmove(local_708,puVar20 + 0x1f,__n);
      }
      local_704 = pfVar9;
      FUN_00102b7c(&local_708);
      FUN_00102bf8(&local_708);
      iVar17 = (int)local_704 - (int)local_708 >> 3;
      if (iVar17 < 1) {
        if (local_708 != local_704) goto LAB_00122fda;
LAB_0012340a:
        fVar26 = -3.4028235e+38;
        fVar23 = 3.4028235e+38;
        fVar37 = fVar23;
        fVar36 = fVar26;
      }
      else {
        fVar36 = 0.0;
        if (iVar17 < 5) {
          iVar14 = 0;
          iVar19 = 0;
        }
        else {
          pfVar9 = local_708 + 0x1b;
          iVar25 = 0x18;
          iVar27 = 1;
          iVar14 = 0;
          do {
            iVar21 = iVar27 << 3;
            pfVar18 = pfVar9 + -0x1b;
            pfVar6 = pfVar9 + -0x1a;
            iVar8 = iVar25 + -8;
            if (iVar17 == iVar27) {
              iVar21 = 0;
            }
            pfVar13 = pfVar9 + -0x19;
            pfVar1 = pfVar9 + -0x18;
            iVar27 = iVar27 + 4;
            if (iVar17 == iVar14 + 2) {
              iVar8 = 0;
            }
            iVar22 = iVar25;
            if (iVar17 == iVar14 + 3) {
              iVar22 = 0;
            }
            iVar14 = iVar14 + 4;
            iVar25 = iVar25 + 0x20;
            iVar19 = iVar14 * 8;
            iVar29 = iVar19;
            if (iVar17 == iVar14) {
              iVar29 = 0;
            }
            pfVar2 = pfVar9 + -0x17;
            pfVar3 = pfVar9 + -0x16;
            pfVar4 = pfVar9 + -0x15;
            pfVar5 = pfVar9 + -0x14;
            HintPreloadData(pfVar9);
            pfVar9 = pfVar9 + 8;
            fVar36 = fVar36 + (*(float *)(iVar21 + (int)local_708) - *pfVar18) *
                              (((float *)(iVar21 + (int)local_708))[1] + *pfVar6) +
                     (*(float *)(iVar8 + (int)local_708) - *pfVar13) *
                     (((float *)(iVar8 + (int)local_708))[1] + *pfVar1) +
                     (*(float *)(iVar22 + (int)local_708) - *pfVar2) *
                     (((float *)(iVar22 + (int)local_708))[1] + *pfVar3) +
                     (*(float *)(iVar29 + (int)local_708) - *pfVar4) *
                     (((float *)(iVar29 + (int)local_708))[1] + *pfVar5);
          } while (iVar27 < iVar17 + -3);
        }
        pfVar9 = (float *)(iVar19 + (int)local_708);
        do {
          iVar14 = iVar14 + 1;
          puVar11 = (undefined1 *)((8 - (int)local_708) + (int)pfVar9);
          if (iVar17 == iVar14) {
            puVar11 = (undefined1 *)0x0;
          }
          fVar36 = fVar36 + (pfVar9[1] + *(float *)((int)(puVar11 + (int)local_708) + 4)) *
                            (*(float *)(puVar11 + (int)local_708) - *pfVar9);
          pfVar9 = pfVar9 + 2;
        } while (iVar14 < iVar17);
        if ((0.0 < fVar36) || (local_708 == local_704)) {
LAB_00123014:
          iVar19 = 0;
          ppuVar12 = &local_6fc;
          pfVar9 = local_708;
          do {
            iVar19 = iVar19 + 1;
            puVar11 = (undefined1 *)*pfVar9;
            iVar14 = iVar19 * 8;
            if (iVar17 <= iVar19) {
              iVar14 = 0;
            }
            puVar28 = (undefined1 *)pfVar9[1];
            ppuVar12[6] = (undefined1 *)0x0;
            puVar24 = *(undefined1 **)(iVar14 + (int)local_708);
            pfVar9 = pfVar9 + 2;
            puVar15 = (undefined1 *)((undefined4 *)(iVar14 + (int)local_708))[1];
            ppuVar12[2] = puVar11;
            ppuVar12[4] = puVar24;
            ppuVar12[3] = puVar28;
            ppuVar12 = ppuVar12 + 5;
            *ppuVar12 = puVar15;
          } while (iVar19 < iVar17);
          if (local_708 == local_704) goto LAB_0012340a;
        }
        else {
LAB_00122fda:
          if (local_708 < local_704 + -2) {
            pfVar18 = local_704 + -4;
            pfVar9 = local_708;
            do {
              fVar26 = *pfVar9;
              fVar23 = pfVar9[1];
              bVar30 = pfVar9 + 2 < pfVar18;
              fVar36 = pfVar18[2];
              pfVar9[1] = pfVar18[3];
              *pfVar9 = fVar36;
              pfVar18[2] = fVar26;
              pfVar18[3] = fVar23;
              pfVar18 = pfVar18 + -2;
              pfVar9 = pfVar9 + 2;
            } while (bVar30);
          }
          if (0 < iVar17) goto LAB_00123014;
        }
        pfVar9 = local_704 + -6;
        bVar31 = local_708 + 2 <= pfVar9;
        bVar30 = pfVar9 == local_708 + 2;
        if (bVar31 && !bVar30) {
          bVar31 = (float *)0x16 < local_704;
          bVar30 = local_704 == (float *)&DAT_00000017;
        }
        fVar26 = -3.4028235e+38;
        fVar36 = -3.4028235e+38;
        if (!bVar31 || bVar30) {
          fVar23 = 3.4028235e+38;
          pfVar18 = local_708;
          fVar37 = fVar23;
        }
        else {
          fVar23 = 3.4028235e+38;
          fVar37 = fVar23;
          pfVar6 = local_708;
          do {
            fVar34 = *pfVar6;
            pfVar13 = pfVar6 + 10;
            fVar33 = pfVar6[1];
            fVar35 = pfVar6[2];
            fVar32 = pfVar6[3];
            if (fVar34 < fVar37) {
              fVar37 = fVar34;
            }
            if (fVar26 < fVar34) {
              fVar26 = fVar34;
            }
            fVar34 = pfVar6[4];
            if (fVar33 < fVar23) {
              fVar23 = fVar33;
            }
            if (fVar36 < fVar33) {
              fVar36 = fVar33;
            }
            fVar33 = pfVar6[5];
            if (fVar35 < fVar37) {
              fVar37 = fVar35;
            }
            if (fVar26 < fVar35) {
              fVar26 = fVar35;
            }
            fVar35 = pfVar6[6];
            if (fVar32 < fVar23) {
              fVar23 = fVar32;
            }
            if (fVar32 <= fVar36) {
              fVar32 = fVar36;
            }
            fVar36 = pfVar6[7];
            if (fVar34 < fVar37) {
              fVar37 = fVar34;
            }
            if (fVar26 < fVar34) {
              fVar26 = fVar34;
            }
            if (fVar33 < fVar23) {
              fVar23 = fVar33;
            }
            if (fVar33 <= fVar32) {
              fVar33 = fVar32;
            }
            if (fVar35 < fVar37) {
              fVar37 = fVar35;
            }
            if (fVar26 < fVar35) {
              fVar26 = fVar35;
            }
            if (fVar36 < fVar23) {
              fVar23 = fVar36;
            }
            if (fVar36 <= fVar33) {
              fVar36 = fVar33;
            }
            HintPreloadData(pfVar6 + 0x2f);
            pfVar18 = pfVar6 + 8;
            pfVar6 = pfVar6 + 8;
          } while (pfVar13 < pfVar9);
        }
        do {
          fVar32 = *pfVar18;
          pfVar9 = pfVar18 + 2;
          fVar33 = pfVar18[1];
          if (fVar32 < fVar37) {
            fVar37 = fVar32;
          }
          if (fVar26 < fVar32) {
            fVar26 = fVar32;
          }
          if (fVar33 < fVar23) {
            fVar23 = fVar33;
          }
          if (fVar36 < fVar33) {
            fVar36 = fVar33;
          }
          pfVar18 = pfVar9;
        } while (local_704 != pfVar9);
      }
      FUN_0024f8a8(auStack_710,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xc21);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_710);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"polygon_size=",0xd);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,puVar20[0x1e]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,", region_lines_size=",0x14);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar17);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,")",1);
      FUN_0024ff84(auStack_710);
      memset(&local_474,0,0x42c);
      local_474 = local_738;
      memcpy(auStack_470,puVar20 + 0x1e,0x104);
      local_6fc = (undefined1 *)0x0;
      local_6f8 = iVar17;
      memcpy(auStack_36c,&local_6fc,0x288);
      local_c8 = puVar20[1];
      local_c4 = *puVar20;
      local_bc = (uint)*(ushort *)((int)puVar20 + 10);
      local_b8 = local_b8 & 0xfc | *(byte *)(puVar20 + 5) & 1 | *(byte *)(puVar20 + 5) & 2;
      local_c0 = (uint)*(ushort *)(puVar20 + 2);
      local_54 = *(undefined1 *)(puVar20 + 3);
      local_e4 = fVar37;
      local_e0 = fVar36;
      local_dc = fVar26 - fVar37;
      local_d8 = fVar36 - fVar23;
      local_d4 = fVar37 + (fVar26 - fVar37) * 0.5;
      local_d0 = fVar36 - (fVar36 - fVar23) * 0.5;
      memcpy(auStack_b4,puVar20 + 6,0x60);
      __dest = *(void **)(param_1 + 0x58);
      if (__dest == *(void **)(param_1 + 0x5c)) {
        FUN_0010f358(iVar16,&local_474);
      }
      else {
        pvVar10 = (void *)0x0;
        if (__dest != (void *)0x0) {
          pvVar10 = memcpy(__dest,&local_474,0x42c);
        }
        *(int *)(param_1 + 0x58) = (int)pvVar10 + 0x42c;
      }
      if (local_708 != (float *)0x0) {
        operator_delete(local_708);
      }
      local_738 = local_738 + 1;
      iVar19 = *param_2;
      local_734 = local_734 + 0x17c;
    } while ((int)local_738 < (param_2[1] - iVar19 >> 2) * -0x2b1da461);
  }
  FUN_00122c78(param_1,iVar16);
  FUN_00103b6c(param_1,iVar16);
  FUN_000b4118(param_1 + 0x60,iVar16);
  *(char *)(param_1 + 0x168) = (char)param_3;
  if (param_3 != 0) {
    *(undefined1 *)(param_1 + 0x169) = 1;
  }
  FUN_001019b8(&local_6fc,"set_engaged_editing_rooms rooms");
  FUN_00105248(param_1,&local_6fc,iVar16);
  if (local_6fc != local_6f4) {
    operator_delete(local_6fc);
  }
  FUN_001019b8(&local_474,"set_engaged_editing_rooms");
  FUN_0010f994(param_1,&local_474);
  if (local_474 != auStack_46c) {
    operator_delete(local_474);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 1;
}

