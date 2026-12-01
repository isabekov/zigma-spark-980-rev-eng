// rea decompile_all
// name: FUN_0005887c
// address: 0x5887c
// body: available
// range: 0x5887c-0x58c45 inclusive
// range: 0x58c50-0x59669 inclusive
// range: 0x5967c-0x598dd inclusive
// range: 0x5991c-0x59943 inclusive
// range: 0x5995c-0x5995f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5995c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0005887c(undefined4 param_1,float *param_2,float *param_3,int *param_4,float *param_5,
                undefined2 param_6,undefined2 param_7)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  float *pfVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  short *psVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined2 *puVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  int *piVar27;
  float *pfVar28;
  short *psVar29;
  uint uVar30;
  uint in_fpscr;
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
  undefined2 *local_c4;
  float *local_bc;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  void *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  void *local_7c;
  int *local_78;
  int *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  void *local_64;
  void *local_60;
  undefined4 local_5c;
  undefined2 *local_58;
  undefined2 *local_54;
  undefined2 *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  
  pfVar20 = (float *)0x0;
  iVar23 = param_4[1];
  local_94 = (void *)0x0;
  local_9c = -param_3[1];
  local_98 = -*param_3;
  local_90 = (undefined4 *)0x0;
  local_8c = (undefined4 *)0x0;
  if (*param_4 == iVar23) {
    local_bc = (float *)0x0;
  }
  else {
    pfVar21 = (float *)0x0;
    iVar18 = *param_4 + 0x1c;
    local_bc = (float *)0x0;
    do {
      while( true ) {
        fVar42 = *(float *)(iVar18 + -0x18);
        fVar38 = *(float *)(iVar18 + -0x1c);
        HintPreloadData(iVar18);
        if (pfVar21 != pfVar20) break;
        uVar22 = (int)pfVar20 - (int)local_bc >> 3;
        if (uVar22 == 0) {
          uVar22 = 8;
LAB_00058912:
          pfVar7 = operator_new(uVar22);
          pfVar21 = (float *)(uVar22 + (int)pfVar7);
          pfVar13 = pfVar7 + 2;
        }
        else {
          if ((CARRY4(uVar22,uVar22)) || (0x1fffffff < uVar22 * 2)) {
            uVar22 = 0xfffffff8;
            goto LAB_00058912;
          }
          pfVar13 = (float *)&DAT_00000008;
          pfVar21 = (float *)0x0;
          pfVar7 = (float *)0x0;
          if (uVar22 * 2 != 0) {
            uVar22 = uVar22 << 4;
            goto LAB_00058912;
          }
        }
        pfVar28 = (float *)((int)pfVar7 + ((int)pfVar20 - (int)local_bc));
        if (pfVar28 != (float *)0x0) {
          *pfVar28 = -fVar42;
          pfVar28[1] = -fVar38;
        }
        if (pfVar20 != local_bc) {
          pfVar28 = local_bc + 2;
          pfVar13 = pfVar7 + 1;
          uVar22 = (int)pfVar20 - (int)pfVar28;
          pfVar20 = pfVar7;
          do {
            if (pfVar20 != (float *)0x0) {
              fVar38 = pfVar28[-1];
              pfVar13[-1] = pfVar28[-2];
              *pfVar13 = fVar38;
              pfVar13[-1] = pfVar28[-2];
              pfVar20[1] = pfVar28[-1];
            }
            pfVar13 = pfVar13 + 2;
            pfVar20 = pfVar20 + 2;
            pfVar28 = pfVar28 + 2;
          } while ((float *)(uVar22 + 0xc + (int)pfVar7) != pfVar13);
          pfVar13 = (float *)((int)pfVar7 + (uVar22 & 0xfffffff8) + 0x10);
        }
        if (local_bc != (float *)0x0) {
          operator_delete(local_bc);
        }
        iVar14 = iVar18 + -0x14;
        iVar18 = iVar18 + 8;
        pfVar20 = pfVar13;
        local_bc = pfVar7;
        if (iVar23 == iVar14) goto LAB_0005899c;
      }
      if (pfVar20 != (float *)0x0) {
        *pfVar20 = -fVar42;
        pfVar20[1] = -fVar38;
      }
      iVar14 = iVar18 + -0x14;
      pfVar20 = pfVar20 + 2;
      iVar18 = iVar18 + 8;
    } while (iVar23 != iVar14);
  }
LAB_0005899c:
  fVar42 = *param_2;
  local_88 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  local_7c = (void *)0x0;
  local_78 = (int *)0x0;
  local_74 = (int *)0x0;
  local_70 = (undefined4 *)0x0;
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  local_64 = (void *)0x0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_84 = (undefined4 *)0x0;
  local_a4 = 0;
  fVar38 = (float)FUN_000a2ae0();
  local_4c = (float *)CONCAT22(local_4c._2_2_,*(undefined2 *)((int)param_2 + 0x2a));
  FUN_0002d35c(((fVar38 / 2000.0) * 5.0) / 9.0,param_2 + 0xc,&local_9c,&local_4c);
  FUN_00029c78(param_2,&local_9c);
  puVar15 = (undefined2 *)((int)pfVar20 - (int)local_bc >> 3);
  if (puVar15 == (undefined2 *)0x0) {
    fVar46 = param_2[0xd];
    fVar36 = param_2[0xe];
    fVar38 = param_2[0xf];
    local_c4 = (undefined2 *)0x0;
  }
  else {
    fVar46 = param_2[0xd];
    fVar36 = param_2[0xe];
    fVar38 = param_2[0xf];
    pfVar20 = local_bc + 4;
    local_c4 = (undefined2 *)0x0;
    do {
      HintPreloadData(pfVar20);
      fVar43 = (float)VectorSignedToFloat((int)(fVar36 + fVar46 * pfVar20[-4]),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar22 = in_fpscr & 0xfffffff;
      in_fpscr = uVar22;
      if (0.0 <= fVar43) {
        HintPreloadData(pfVar20 + 1);
        fVar39 = (float)VectorSignedToFloat((int)(fVar38 + fVar46 * pfVar20[-3]),
                                            (byte)(uVar22 >> 0x16) & 3);
        if (0.0 <= fVar39) {
          fVar8 = param_2[0x10];
          fVar34 = (float)VectorSignedToFloat(fVar8,(byte)(uVar22 >> 0x16) & 3);
          uVar24 = uVar22 | (uint)(fVar43 < fVar34) << 0x1f;
          in_fpscr = uVar24 | (uint)(NAN(fVar43) || NAN(fVar34)) << 0x1c;
          if ((byte)(uVar24 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar34 = param_2[0x11];
            fVar35 = (float)VectorSignedToFloat(fVar34,(byte)(in_fpscr >> 0x16) & 3);
            uVar24 = uVar22 | (uint)(fVar39 < fVar35) << 0x1f;
            in_fpscr = uVar24 | (uint)(NAN(fVar39) || NAN(fVar35)) << 0x1c;
            if (((byte)(uVar24 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (uVar22 = uVar22 | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e,
               in_fpscr = uVar22 | (uint)NAN(fVar42) << 0x1c, bVar6 = (byte)(uVar22 >> 0x18),
               !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar38 = 0.0;
              while (iVar23 = FUN_00097248(fVar42 * fVar46,param_2[0x12],fVar8,fVar34,(int)fVar43,
                                           (int)fVar39,*(undefined1 *)((int)param_2 + 0x2a)),
                    iVar23 == 0) {
                fVar35 = param_2[0xd];
                fVar34 = fVar35 * fVar38;
                cVar2 = *(char *)((int)param_2 + 0x2a);
                fVar36 = (float)VectorSignedToFloat(param_2[0x10],(byte)(in_fpscr >> 0x16) & 3);
                uVar3 = *(undefined1 *)((int)param_2 + 0x2b);
                fVar44 = (float)VectorSignedToFloat((int)(param_2[0xe] + fVar35 * pfVar20[-4]),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar8 = fVar44 - fVar34;
                in_fpscr = in_fpscr & 0xfffffff;
                uVar22 = in_fpscr | (uint)(fVar8 < fVar36) << 0x1f;
                if (SUB41(uVar22 >> 0x1f,0) != (NAN(fVar8) || NAN(fVar36))) {
                  uVar22 = in_fpscr;
                  if (0.0 <= fVar44 + fVar34) {
                    fVar36 = (float)VectorSignedToFloat(param_2[0x11],(byte)(in_fpscr >> 0x16) & 3);
                    fVar40 = (float)VectorSignedToFloat((int)(param_2[0xf] + fVar35 * pfVar20[-3]),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar35 = fVar40 - fVar34;
                    uVar22 = in_fpscr | (uint)(fVar35 < fVar36) << 0x1f;
                    if (SUB41(uVar22 >> 0x1f,0) != (NAN(fVar35) || NAN(fVar36))) {
                      uVar22 = in_fpscr;
                      if (0.0 <= fVar40 + fVar34) {
                        iVar14 = (int)param_2[0x11] + -1;
                        iVar16 = (int)param_2[0x10] + -1;
                        iVar18 = (int)(fVar40 + fVar34);
                        uVar24 = (int)fVar8 & ~((int)fVar8 >> 0x1f);
                        uVar30 = (int)fVar35 & ~((int)fVar35 >> 0x1f);
                        iVar23 = (int)(fVar44 + fVar34);
                        if (iVar14 <= iVar18) {
                          iVar18 = iVar14;
                        }
                        fVar36 = (float)VectorSignedToFloat((int)(short)uVar30,
                                                            (byte)(in_fpscr >> 0x16) & 3);
                        if (iVar16 <= iVar23) {
                          iVar23 = iVar16;
                        }
                        fVar8 = (float)VectorSignedToFloat((int)(short)uVar24,
                                                           (byte)(in_fpscr >> 0x16) & 3);
                        fVar40 = (fVar36 + 0.5) - fVar40;
                        if ((int)uVar30 <= iVar18) {
                          if ((int)uVar24 <= iVar23) {
                            do {
                              uVar22 = uVar24;
                              fVar36 = (fVar8 + 0.5) - fVar44;
                              do {
                                fVar35 = (float)VectorSignedToFloat((int)(fVar40 * fVar40 +
                                                                         fVar36 * fVar36),
                                                                    (byte)(in_fpscr >> 0x16) & 3);
                                if (fVar35 <= fVar34 * fVar34) {
                                  iVar14 = (int)param_2[0x10] * uVar30 + uVar22;
                                  if (*(char *)((int)param_2[0x12] + iVar14) == cVar2) {
                                    *(undefined1 *)((int)param_2[0x12] + iVar14) = uVar3;
                                  }
                                }
                                uVar22 = uVar22 + 1;
                                fVar36 = fVar36 + 1.0;
                              } while (uVar22 != iVar23 + 1U);
                              uVar30 = uVar30 + 1;
                              fVar40 = fVar40 + 1.0;
                              uVar22 = in_fpscr;
                            } while (uVar30 != iVar18 + 1U);
                          }
                        }
                      }
                    }
                  }
                }
                fVar38 = fVar38 + param_2[0xc];
                uVar22 = uVar22 & 0xfffffff | (uint)(fVar42 < fVar38) << 0x1f |
                         (uint)(fVar42 == fVar38) << 0x1e;
                in_fpscr = uVar22 | (uint)(NAN(fVar42) || NAN(fVar38)) << 0x1c;
                bVar6 = (byte)(uVar22 >> 0x18);
                if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
                fVar8 = param_2[0x10];
                fVar34 = param_2[0x11];
              }
              fVar46 = param_2[0xd];
              fVar36 = param_2[0xe];
              fVar38 = param_2[0xf];
            }
          }
        }
      }
      pfVar20 = pfVar20 + 2;
      local_c4 = (undefined2 *)((int)local_c4 + 1);
    } while (local_c4 != puVar15);
  }
  fVar42 = (float)VectorSignedToFloat((int)(fVar36 + fVar46 * local_9c),(byte)(in_fpscr >> 0x16) & 3
                                     );
  fVar38 = (float)VectorSignedToFloat((int)(fVar38 + fVar46 * local_98),(byte)(in_fpscr >> 0x16) & 3
                                     );
  local_a0 = CONCAT22((short)(int)fVar38,(short)(int)fVar42);
  printf("PP: start (%d,%d)\r\n",(int)(short)(int)fVar42,(int)(short)(int)fVar38);
  local_58 = (undefined2 *)0x0;
  local_54 = (undefined2 *)0x0;
  local_50 = (undefined2 *)0x0;
  if (local_c4 == (undefined2 *)0x0) {
    local_50 = local_c4;
  }
  else {
    if (&DAT_3fffffff < local_c4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_58 = operator_new((int)local_c4 * 4);
    local_54 = local_58 + (int)local_c4 * 2;
    fVar36 = param_2[0xd];
    fVar42 = param_2[0xe];
    fVar38 = param_2[0xf];
    if (local_c4 < &DAT_00000009) {
      puVar15 = (undefined2 *)0x0;
    }
    else {
      puVar19 = (undefined2 *)0x0;
      puVar15 = (undefined2 *)(((uint)((int)local_c4 + -9) & 0xfffffff8) + 8);
      puVar10 = local_58;
      pfVar20 = local_bc + 0x14;
      do {
        puVar19 = puVar19 + 4;
        fVar39 = pfVar20[-0x12];
        fVar8 = pfVar20[-0xf];
        fVar34 = pfVar20[-0x10];
        fVar35 = pfVar20[-0xd];
        fVar44 = pfVar20[-0xe];
        fVar40 = pfVar20[-0xb];
        fVar31 = pfVar20[-0xc];
        fVar32 = pfVar20[-9];
        fVar33 = pfVar20[-10];
        fVar37 = pfVar20[-7];
        fVar41 = pfVar20[-8];
        fVar45 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * pfVar20[-0x13]),
                                            (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(pfVar20);
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * pfVar20[-0x14]),
                                            (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(pfVar20 + 8);
        HintPreloadData(pfVar20 + 1);
        HintPreloadData(pfVar20 + 9);
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * pfVar20[-0x11]),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[1] = (short)(int)fVar45;
        *puVar10 = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar39),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[3] = (short)(int)fVar43;
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * fVar8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[2] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar34),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[5] = (short)(int)fVar43;
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * fVar35),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[4] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar44),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[7] = (short)(int)fVar43;
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * fVar40),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[6] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar31),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[9] = (short)(int)fVar43;
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * fVar32),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[8] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar33),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[0xb] = (short)(int)fVar43;
        fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * fVar37),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[10] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar41),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[0xd] = (short)(int)fVar43;
        puVar10[0xc] = (short)(int)fVar46;
        fVar46 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * pfVar20[-5]),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar43 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * pfVar20[-6]),
                                            (byte)(in_fpscr >> 0x16) & 3);
        puVar10[0xf] = (short)(int)fVar46;
        puVar10[0xe] = (short)(int)fVar43;
        puVar10 = puVar10 + 0x10;
        pfVar20 = pfVar20 + 0x10;
      } while (puVar15 != puVar19);
    }
    pfVar20 = local_bc + (int)puVar15 * 2;
    puVar10 = local_58 + (int)puVar15 * 2;
    do {
      pfVar21 = pfVar20 + 1;
      fVar46 = *pfVar20;
      pfVar20 = pfVar20 + 2;
      fVar43 = (float)VectorSignedToFloat((int)(fVar38 + fVar36 * *pfVar21),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar46 = (float)VectorSignedToFloat((int)(fVar42 + fVar36 * fVar46),
                                          (byte)(in_fpscr >> 0x16) & 3);
      local_58[(int)puVar15 * 2] = (short)(int)fVar46;
      puVar15 = (undefined2 *)((int)puVar15 + 1);
      puVar10[1] = (short)(int)fVar43;
      puVar10 = puVar10 + 2;
      local_50 = local_54;
    } while (puVar15 < local_c4);
  }
  local_4c = (float *)0x0;
  local_48 = (float *)0x0;
  local_44 = (float *)0x0;
  iVar23 = FUN_00057e4c(param_2 + 0x10,auStack_a8,&local_a0,&local_58,&local_a4,&local_4c,1,1,
                        param_6,param_7);
  puVar9 = local_6c;
  iVar18 = (int)local_6c - (int)local_70 >> 2;
  uVar22 = iVar18 * -0x55555555;
  uVar24 = (int)local_48 - (int)local_4c >> 4;
  if (uVar22 < uVar24) {
    FUN_00051f34(&local_70,uVar24 + iVar18 * 0x55555555);
    uVar24 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar24 < uVar22) {
    puVar12 = local_70 + uVar24 * 3;
    if (local_6c != puVar12) {
      puVar25 = puVar12;
      do {
        if ((void *)*puVar25 != (void *)0x0) {
          operator_delete((void *)*puVar25);
        }
        puVar25 = puVar25 + 3;
      } while (puVar9 != puVar25);
      uVar24 = (int)local_48 - (int)local_4c >> 4;
    }
    local_6c = puVar12;
  }
  uVar22 = (int)local_60 - (int)local_64 >> 2;
  if (uVar22 < uVar24) {
    FUN_000520a4(&local_64,uVar24 - uVar22);
    uVar24 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar24 < uVar22) {
    local_60 = (void *)((int)local_64 + uVar24 * 4);
  }
  pfVar20 = local_4c;
  pfVar21 = local_48;
  if (uVar24 != 0) {
    iVar18 = 0;
    uVar22 = 0;
    pfVar7 = local_bc;
    do {
      fVar38 = local_4c[uVar22 * 4];
      fVar42 = local_4c[uVar22 * 4 + 1];
      *(float *)((int)local_64 + uVar22 * 4) = local_4c[uVar22 * 4 + 3];
      if (fVar38 == fVar42) {
        *(undefined4 *)((int)local_70 + iVar18 + 4) = *(undefined4 *)((int)local_70 + iVar18);
      }
      else {
        uVar30 = (int)fVar42 - (int)fVar38 >> 2;
        iVar14 = (int)local_70 + iVar18;
        iVar16 = *(int *)((int)local_70 + iVar18);
        pfVar20 = *(float **)(iVar14 + 4);
        uVar24 = (int)pfVar20 - iVar16 >> 3;
        if (uVar24 < uVar30) {
          FUN_0002f62c(iVar14,uVar30 - uVar24);
          iVar14 = (int)local_70 + iVar18;
          iVar16 = *(int *)((int)local_70 + iVar18);
          pfVar20 = *(float **)(iVar14 + 4);
          uVar24 = (int)pfVar20 - iVar16 >> 3;
        }
        else if (uVar30 < uVar24) {
          uVar24 = (int)(uVar30 * 8) >> 3;
          pfVar20 = (float *)(iVar16 + uVar30 * 8);
          *(float **)(iVar14 + 4) = pfVar20;
        }
        if (uVar24 != 0) {
          psVar29 = (short *)local_4c[uVar22 * 4];
          if (uVar24 < 9) {
            uVar30 = 0;
          }
          else {
            uVar30 = (uVar24 - 9 & 0xfffffff8) + 8;
            uVar26 = 0;
            psVar11 = psVar29;
            iVar17 = iVar16 + 0x50;
            do {
              uVar26 = uVar26 + 8;
              fVar36 = param_2[0xe];
              fVar39 = param_2[0xc];
              fVar38 = (float)VectorSignedToFloat((int)psVar11[1],(byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(iVar17);
              HintPreloadData(iVar17 + 0x20);
              fVar46 = (float)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(iVar17 + 4);
              fVar42 = (float)VectorSignedToFloat((int)psVar11[3],(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = (float)VectorSignedToFloat((int)psVar11[2],(byte)(in_fpscr >> 0x16) & 3);
              sVar4 = psVar11[5];
              *(float *)(iVar17 + -0x4c) = ((fVar38 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x50) = ((fVar46 + 0.5) - fVar36) * fVar39;
              fVar46 = param_2[0xe];
              fVar39 = param_2[0xc];
              fVar38 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
              fVar36 = (float)VectorSignedToFloat((int)psVar11[4],(byte)(in_fpscr >> 0x16) & 3);
              sVar4 = psVar11[7];
              *(float *)(iVar17 + -0x44) = ((fVar42 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x48) = ((fVar43 + 0.5) - fVar46) * fVar39;
              fVar46 = param_2[0xe];
              fVar39 = param_2[0xc];
              fVar42 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = (float)VectorSignedToFloat((int)psVar11[6],(byte)(in_fpscr >> 0x16) & 3);
              *(float *)(iVar17 + -0x3c) = ((fVar38 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x40) = ((fVar36 + 0.5) - fVar46) * fVar39;
              fVar38 = param_2[0xe];
              fVar36 = param_2[0xc];
              HintPreloadData(iVar17 + 0x24);
              *(float *)(iVar17 + -0x34) = ((fVar42 + 0.5) - param_2[0xf]) * fVar36;
              *(float *)(iVar17 + -0x38) = ((fVar43 + 0.5) - fVar38) * fVar36;
              fVar39 = param_2[0xc];
              fVar36 = param_2[0xe];
              fVar38 = (float)VectorSignedToFloat((int)psVar11[9],(byte)(in_fpscr >> 0x16) & 3);
              fVar46 = (float)VectorSignedToFloat((int)psVar11[8],(byte)(in_fpscr >> 0x16) & 3);
              fVar42 = (float)VectorSignedToFloat((int)psVar11[0xb],(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = (float)VectorSignedToFloat((int)psVar11[10],(byte)(in_fpscr >> 0x16) & 3);
              sVar4 = psVar11[0xd];
              sVar5 = psVar11[0xc];
              *(float *)(iVar17 + -0x2c) = ((fVar38 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x30) = ((fVar46 + 0.5) - fVar36) * fVar39;
              fVar46 = param_2[0xe];
              fVar38 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
              fVar39 = param_2[0xc];
              fVar36 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
              sVar4 = psVar11[0xf];
              *(float *)(iVar17 + -0x24) = ((fVar42 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x28) = ((fVar43 + 0.5) - fVar46) * fVar39;
              fVar46 = param_2[0xe];
              fVar39 = param_2[0xc];
              fVar42 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = (float)VectorSignedToFloat((int)psVar11[0xe],(byte)(in_fpscr >> 0x16) & 3);
              *(float *)(iVar17 + -0x1c) = ((fVar38 + 0.5) - param_2[0xf]) * fVar39;
              *(float *)(iVar17 + -0x20) = ((fVar36 + 0.5) - fVar46) * fVar39;
              fVar38 = param_2[0xe];
              fVar36 = param_2[0xc];
              *(float *)(iVar17 + -0x14) = ((fVar42 + 0.5) - param_2[0xf]) * fVar36;
              *(float *)(iVar17 + -0x18) = ((fVar43 + 0.5) - fVar38) * fVar36;
              psVar11 = psVar11 + 0x10;
              iVar17 = iVar17 + 0x40;
            } while (uVar30 != uVar26);
          }
          psVar11 = psVar29 + uVar30 * 2;
          pfVar21 = (float *)(iVar16 + uVar30 * 8);
          do {
            psVar1 = psVar11 + 1;
            fVar42 = param_2[0xe];
            psVar11 = psVar11 + 2;
            fVar46 = param_2[0xc];
            iVar16 = uVar30 * 2;
            uVar30 = uVar30 + 1;
            fVar38 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
            fVar36 = (float)VectorSignedToFloat((int)psVar29[iVar16],(byte)(in_fpscr >> 0x16) & 3);
            pfVar21[1] = ((fVar38 + 0.5) - param_2[0xf]) * fVar46;
            *pfVar21 = ((fVar36 + 0.5) - fVar42) * fVar46;
            pfVar21 = pfVar21 + 2;
          } while (uVar30 < uVar24);
        }
        if (*(float **)(iVar14 + 8) == pfVar20) {
          FUN_0002f564(iVar14);
        }
        else {
          if (pfVar20 != (float *)0x0) {
            fVar38 = pfVar7[1];
            HintPreloadData(pfVar7 + 2);
            *pfVar20 = *pfVar7;
            pfVar20[1] = fVar38;
          }
          *(float **)(iVar14 + 4) = pfVar20 + 2;
        }
      }
      uVar22 = uVar22 + 1;
      iVar18 = iVar18 + 0xc;
      pfVar7 = pfVar7 + 2;
      pfVar20 = local_4c;
      pfVar21 = local_48;
    } while (uVar22 < (uint)((int)local_48 - (int)local_4c >> 4));
  }
  for (; pfVar7 = local_48, pfVar20 != local_48; pfVar20 = pfVar20 + 4) {
    local_48 = pfVar21;
    if ((void *)*pfVar20 != (void *)0x0) {
      operator_delete((void *)*pfVar20);
    }
    pfVar21 = local_48;
    local_48 = pfVar7;
  }
  local_48 = pfVar21;
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (undefined2 *)0x0) {
    operator_delete(local_58);
  }
  if (iVar23 != 0) {
    fVar38 = (float)FUN_000a2ae0();
    fVar38 = (fVar38 / 2000.0) * 0.5;
    fVar38 = fVar38 * fVar38;
    if (((int)local_6c - (int)local_70 >> 2) * -0x55555555 != 0) {
      iVar18 = 0;
      uVar22 = 0;
      pfVar20 = local_bc;
      do {
        if (local_90 == local_8c) {
          FUN_00033a18(&local_94,(void *)((int)local_64 + uVar22 * 4));
        }
        else {
          if (local_90 != (undefined4 *)0x0) {
            *local_90 = *(undefined4 *)((int)local_64 + uVar22 * 4);
          }
          local_90 = local_90 + 1;
        }
        local_48 = (float *)0x0;
        local_4c = (float *)0x0;
        iVar14 = (int)local_70 + iVar18;
        iVar16 = *(int *)((int)local_70 + iVar18);
        local_a0 = 0;
        local_44 = (float *)0x0;
        uVar24 = *(int *)(iVar14 + 4) - iVar16 >> 3;
        if (uVar24 != 0) {
          uVar30 = 1;
          do {
            puVar9 = (undefined4 *)(iVar16 + (uVar30 + 0x1fffffff) * 8);
            local_58 = (undefined2 *)*puVar9;
            local_54 = (undefined2 *)puVar9[1];
            if ((uVar30 != 1) ||
               (fVar38 <= (local_98 - (float)local_54) * (local_98 - (float)local_54) +
                          (local_9c - (float)local_58) * (local_9c - (float)local_58))) {
              if ((uVar30 < uVar24) &&
                 ((pfVar20[1] - (float)local_54) * (pfVar20[1] - (float)local_54) +
                  (*pfVar20 - (float)local_58) * (*pfVar20 - (float)local_58) < fVar38)) {
                if (local_44 != local_48) {
                  if (local_48 != (float *)0x0) {
                    HintPreloadData(pfVar20 + 2);
                    fVar42 = pfVar20[1];
                    *local_48 = *pfVar20;
                    local_48[1] = fVar42;
                  }
                  local_48 = local_48 + 2;
                  if (local_84 != local_80) goto LAB_000596de;
                  goto LAB_0005982c;
                }
                FUN_0002f564(&local_4c,pfVar20);
                break;
              }
              if (local_44 != local_48) {
                if (local_48 != (float *)0x0) {
                  *local_48 = (float)local_58;
                  local_48[1] = (float)local_54;
                }
                goto LAB_000596b8;
              }
              FUN_0002f564(&local_4c,&local_58);
              iVar16 = *(int *)((int)local_70 + iVar18);
              iVar14 = (int)local_70 + iVar18;
            }
            else if (local_44 == local_48) {
              FUN_0002f564(&local_4c,&local_9c);
              iVar14 = (int)local_70 + iVar18;
              iVar16 = *(int *)((int)local_70 + iVar18);
            }
            else {
              if (local_48 != (float *)0x0) {
                *local_48 = local_9c;
                local_48[1] = local_98;
              }
LAB_000596b8:
              local_48 = local_48 + 2;
            }
            local_a0 = local_a0 + 1;
            uVar24 = *(int *)(iVar14 + 4) - iVar16 >> 3;
            if ((uVar24 <= uVar30) || (uVar30 = uVar30 + 1, 99 < local_a0)) break;
          } while( true );
        }
        if (local_84 == local_80) {
LAB_0005982c:
          FUN_00054bf4(&local_88,&local_4c);
          if (local_78 != local_74) goto LAB_00059708;
LAB_00059842:
          FUN_00033a18(&local_7c,&local_a0);
        }
        else {
LAB_000596de:
          if (local_84 != (undefined4 *)0x0) {
            *local_84 = 0;
            local_84[1] = 0;
            local_84[2] = 0;
            *local_84 = local_4c;
            local_4c = (float *)0x0;
            local_84[1] = local_48;
            local_48 = (float *)0x0;
            local_84[2] = local_44;
            local_44 = (float *)0x0;
          }
          local_84 = local_84 + 3;
          if (local_78 == local_74) goto LAB_00059842;
LAB_00059708:
          if (local_78 != (int *)0x0) {
            *local_78 = local_a0;
          }
          local_78 = local_78 + 1;
        }
        if (local_4c != (float *)0x0) {
          operator_delete(local_4c);
        }
        uVar22 = uVar22 + 1;
        iVar18 = iVar18 + 0xc;
        pfVar20 = pfVar20 + 2;
      } while (uVar22 < (uint)(((int)local_6c - (int)local_70 >> 2) * -0x55555555));
    }
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  puVar9 = local_6c;
  puVar12 = local_70;
  if (local_70 != local_6c) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar9 != puVar12);
    puVar9 = local_70;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  if (iVar23 == 0) {
    iVar23 = -1;
  }
  else {
    iVar23 = 0;
    local_4c = (float *)0x0;
    local_48 = (float *)0x0;
    local_44 = (float *)0x0;
    if (((int)local_84 - (int)local_88 >> 2) * -0x55555555 == 0) {
      *param_5 = -1.0;
      iVar23 = 0;
    }
    else {
      uVar22 = 0;
      puVar9 = local_84;
      puVar12 = local_88;
      do {
        if (*(int *)((int)local_94 + uVar22 * 4) < 0) {
          local_58 = (undefined2 *)0x461c4000;
          if (local_48 == local_44) goto LAB_00059600;
          if (local_48 != (float *)0x0) {
            *local_48 = 10000.0;
          }
          local_48 = local_48 + 1;
        }
        else {
          piVar27 = (int *)((int)puVar12 + iVar23);
          iVar18 = *(int *)((int)puVar12 + iVar23);
          local_58 = (undefined2 *)0x0;
          uVar24 = piVar27[1] - iVar18;
          if (0xf < uVar24) {
            uVar30 = 1;
            do {
              iVar14 = (uVar30 + 0x1fffffff) * 8;
              pfVar21 = (float *)(iVar14 + iVar18);
              pfVar20 = (float *)(iVar14 + 8 + iVar18);
              fVar38 = pfVar21[1] - pfVar20[1];
              fVar42 = *pfVar21 - *pfVar20;
              fVar38 = fVar38 * fVar38 + fVar42 * fVar42;
              if (fVar38 < 0.0) {
                sqrtf(fVar38);
                iVar18 = *piVar27;
                uVar24 = piVar27[1] - iVar18;
              }
              local_58 = (undefined2 *)((float)local_58 + SQRT(fVar38));
              uVar30 = uVar30 + 1;
            } while (uVar30 < (uint)((int)uVar24 >> 3));
          }
          if (local_48 == local_44) {
LAB_00059600:
            FUN_000347ac(&local_4c,&local_58);
            puVar9 = local_84;
            puVar12 = local_88;
          }
          else {
            if (local_48 != (float *)0x0) {
              *local_48 = (float)local_58;
            }
            local_48 = local_48 + 1;
            puVar9 = local_84;
            puVar12 = local_88;
          }
        }
        uVar22 = uVar22 + 1;
        iVar23 = iVar23 + 0xc;
      } while (uVar22 < (uint)(((int)puVar9 - (int)puVar12 >> 2) * -0x55555555));
      iVar18 = (int)local_48 - (int)local_4c >> 2;
      if (iVar18 == 0) {
        fVar38 = -1.0;
        iVar23 = 0;
      }
      else {
        iVar14 = 0;
        iVar23 = 0;
        fVar38 = -1.0;
        pfVar20 = local_4c;
        do {
          if (fVar38 < 0.0) {
            fVar42 = *pfVar20;
LAB_0005955a:
            iVar23 = iVar14;
            fVar38 = fVar42;
          }
          else {
            fVar42 = *pfVar20;
            if (0.0 <= fVar42) {
              if (fVar42 < fVar38) goto LAB_0005955a;
            }
          }
          iVar14 = iVar14 + 1;
          pfVar20 = pfVar20 + 1;
        } while (iVar14 != iVar18);
      }
      *param_5 = fVar38;
      if (local_4c != (float *)0x0) {
        operator_delete(local_4c);
      }
    }
  }
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  puVar9 = local_84;
  puVar12 = local_88;
  if (local_88 != local_84) {
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = puVar12 + 3;
    } while (puVar9 != puVar12);
    puVar9 = local_88;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  if (local_bc != (float *)0x0) {
    operator_delete(local_bc);
  }
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return iVar23;
}

