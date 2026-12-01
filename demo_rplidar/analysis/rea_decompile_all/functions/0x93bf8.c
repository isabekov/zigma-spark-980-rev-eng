// rea decompile_all
// name: FUN_00093bf8
// address: 0x93bf8
// body: available
// range: 0x93bf8-0x9400f inclusive
// range: 0x94018-0x94ac3 inclusive
// range: 0x94ad0-0x94e3b inclusive
// range: 0x94e88-0x94eb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x94e88 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00093bf8(float *param_1,float *param_2,int *param_3,undefined4 *param_4,int *param_5,
                int param_6,int param_7,undefined1 param_8,undefined1 param_9,undefined2 param_10,
                undefined2 param_11)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 *puVar12;
  short *psVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float *pfVar20;
  undefined4 *puVar21;
  undefined4 *unaff_r8;
  undefined4 *puVar22;
  uint uVar23;
  short *psVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  ulonglong uVar47;
  uint local_9c;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  short local_74;
  short local_72;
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
  
  local_70 = (undefined4 *)0x0;
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  local_64 = (void *)0x0;
  local_60 = (void *)0x0;
  local_5c = 0;
  puVar18 = (undefined4 *)*param_4;
  puVar21 = (undefined4 *)param_4[1];
  bVar27 = puVar18 != puVar21;
  if (bVar27) {
    unaff_r8 = puVar18;
  }
  while (bVar27) {
    if ((void *)*unaff_r8 != (void *)0x0) {
      operator_delete((void *)*unaff_r8);
    }
    bVar27 = puVar21 != unaff_r8 + 3;
    unaff_r8 = unaff_r8 + 3;
  }
  param_4[1] = puVar18;
  local_78 = 0;
  fVar45 = *param_1;
  fVar28 = (float)FUN_000a2ae0();
  fVar31 = param_1[0xe];
  fVar46 = param_1[0xd];
  fVar29 = *param_2;
  fVar32 = param_1[0xf];
  fVar30 = param_2[1];
  uVar47 = CONCAT44(fVar46,fVar46);
  fVar33 = (float)VectorSignedToFloat(param_1[0x10],(byte)(in_fpscr >> 0x16) & 3);
  fVar43 = (float)VectorSignedToFloat((int)(fVar31 + fVar46 * fVar29),(byte)(in_fpscr >> 0x16) & 3);
  cVar2 = *(char *)((int)param_1 + 0x2a);
  fVar41 = (float)VectorSignedToFloat((int)(fVar32 + fVar46 * fVar30),(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
  fVar46 = (((fVar28 / 2000.0) * 5.0) / 9.0) * fVar46;
  fVar28 = fVar43 - fVar46;
  in_fpscr = in_fpscr & 0xfffffff;
  uVar16 = in_fpscr | (uint)(fVar28 < fVar33) << 0x1f;
  if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar28) || NAN(fVar33))) {
    uVar16 = in_fpscr;
    if (0.0 <= fVar43 + fVar46) {
      fVar33 = fVar41 - fVar46;
      fVar37 = (float)VectorSignedToFloat(param_1[0x11],(byte)(in_fpscr >> 0x16) & 3);
      uVar16 = in_fpscr | (uint)(fVar33 < fVar37) << 0x1f;
      if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar33) || NAN(fVar37))) {
        uVar16 = in_fpscr;
        if (0.0 <= fVar41 + fVar46) {
          iVar11 = (int)param_1[0x11] + -1;
          iVar15 = (int)param_1[0x10] + -1;
          iVar38 = (int)(fVar41 + fVar46);
          iVar34 = (int)(fVar43 + fVar46);
          uVar7 = (int)fVar33 & ~((int)fVar33 >> 0x1f);
          uVar25 = (int)fVar28 & ~((int)fVar28 >> 0x1f);
          if (iVar11 <= iVar38) {
            iVar38 = iVar11;
          }
          fVar33 = (float)VectorSignedToFloat((int)(short)uVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar28 = (float)VectorSignedToFloat((int)(short)uVar25,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar15 <= iVar34) {
            iVar34 = iVar15;
          }
          fVar33 = (fVar33 + 0.5) - fVar41;
          if ((int)uVar7 <= iVar38) {
            if ((int)uVar25 <= iVar34) {
              do {
                uVar16 = uVar25;
                fVar29 = (fVar28 + 0.5) - fVar43;
                do {
                  fVar30 = (float)VectorSignedToFloat((int)(fVar33 * fVar33 + fVar29 * fVar29),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  if (fVar30 <= fVar46 * fVar46) {
                    iVar11 = (int)param_1[0x10] * uVar7 + uVar16;
                    if (*(char *)((int)param_1[0x12] + iVar11) == cVar2) {
                      *(undefined1 *)((int)param_1[0x12] + iVar11) = uVar3;
                    }
                  }
                  uVar16 = uVar16 + 1;
                  fVar29 = fVar29 + 1.0;
                } while (uVar16 != iVar34 + 1U);
                uVar7 = uVar7 + 1;
                fVar33 = fVar33 + 1.0;
              } while (uVar7 != iVar38 + 1U);
              uVar47 = (ulonglong)(uint)param_1[0xd];
              fVar31 = param_1[0xe];
              fVar32 = param_1[0xf];
              fVar29 = *param_2;
              fVar30 = param_2[1];
            }
            fVar28 = (float)uVar47;
            uVar47 = CONCAT44(fVar28,fVar28);
            fVar43 = (float)VectorSignedToFloat((int)(fVar31 + fVar28 * fVar29),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar41 = (float)VectorSignedToFloat((int)(fVar32 + fVar28 * fVar30),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar16 = in_fpscr;
          }
        }
      }
    }
  }
  uVar16 = uVar16 & 0xfffffff;
  uVar7 = uVar16;
  if ((0.0 <= fVar43) && (0.0 <= fVar41)) {
    fVar28 = param_1[0x10];
    fVar29 = (float)VectorSignedToFloat(fVar28,(byte)(uVar16 >> 0x16) & 3);
    uVar25 = uVar16 | (uint)(fVar29 == fVar43) << 0x1e;
    uVar7 = uVar25 | (uint)(fVar43 <= fVar29) << 0x1d;
    if ((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar25 >> 0x1e,0)) {
      fVar29 = param_1[0x11];
      fVar30 = (float)VectorSignedToFloat(fVar29,(byte)(uVar7 >> 0x16) & 3);
      uVar25 = uVar16 | (uint)(fVar30 == fVar41) << 0x1e;
      uVar7 = uVar25 | (uint)(fVar41 <= fVar30) << 0x1d;
      if (((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar25 >> 0x1e,0)) &&
         (uVar16 = uVar16 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e,
         uVar7 = uVar16 | (uint)NAN(fVar45) << 0x1c, bVar6 = (byte)(uVar16 >> 0x18),
         !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar7 >> 0x1c) & 1))) {
        fVar30 = 0.0;
        while (iVar34 = FUN_00097248(fVar45 * (float)uVar47,param_1[0x12],fVar28,fVar29,(int)fVar43,
                                     (int)fVar41,*(undefined1 *)((int)param_1 + 0x2a)), iVar34 == 0)
        {
          fVar29 = param_1[0xd];
          fVar31 = fVar29 * fVar30;
          cVar2 = *(char *)((int)param_1 + 0x2a);
          uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
          fVar32 = (float)VectorSignedToFloat(param_1[0x10],(byte)(uVar7 >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)(param_1[0xe] + fVar29 * *param_2),
                                              (byte)(uVar7 >> 0x16) & 3);
          fVar28 = fVar33 - fVar31;
          uVar7 = uVar7 & 0xfffffff;
          uVar16 = uVar7 | (uint)(fVar28 < fVar32) << 0x1f;
          if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar28) || NAN(fVar32))) {
            uVar16 = uVar7;
            if (0.0 <= fVar33 + fVar31) {
              fVar46 = (float)VectorSignedToFloat(param_1[0x11],(byte)(uVar7 >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat((int)(param_1[0xf] + fVar29 * param_2[1]),
                                                  (byte)(uVar7 >> 0x16) & 3);
              fVar29 = fVar32 - fVar31;
              uVar16 = uVar7 | (uint)(fVar29 < fVar46) << 0x1f;
              if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar29) || NAN(fVar46))) {
                uVar16 = uVar7;
                if (0.0 <= fVar32 + fVar31) {
                  iVar11 = (int)param_1[0x11] + -1;
                  iVar38 = (int)(fVar32 + fVar31);
                  iVar15 = (int)param_1[0x10] + -1;
                  uVar25 = (int)fVar29 & ~((int)fVar29 >> 0x1f);
                  iVar34 = (int)(fVar33 + fVar31);
                  uVar26 = (int)fVar28 & ~((int)fVar28 >> 0x1f);
                  if (iVar11 <= iVar38) {
                    iVar38 = iVar11;
                  }
                  if (iVar15 <= iVar34) {
                    iVar34 = iVar15;
                  }
                  fVar29 = (float)VectorSignedToFloat((int)(short)uVar25,(byte)(uVar7 >> 0x16) & 3);
                  fVar28 = (float)VectorSignedToFloat((int)(short)uVar26,(byte)(uVar7 >> 0x16) & 3);
                  fVar32 = (fVar29 + 0.5) - fVar32;
                  if ((int)uVar25 <= iVar38) {
                    if ((int)uVar26 <= iVar34) {
                      do {
                        uVar16 = uVar26;
                        fVar29 = (fVar28 + 0.5) - fVar33;
                        do {
                          fVar46 = (float)VectorSignedToFloat((int)(fVar32 * fVar32 +
                                                                   fVar29 * fVar29),
                                                              (byte)(uVar7 >> 0x16) & 3);
                          if (fVar46 <= fVar31 * fVar31) {
                            iVar11 = (int)param_1[0x10] * uVar25 + uVar16;
                            if (*(char *)((int)param_1[0x12] + iVar11) == cVar2) {
                              *(undefined1 *)((int)param_1[0x12] + iVar11) = uVar3;
                            }
                          }
                          uVar16 = uVar16 + 1;
                          fVar29 = fVar29 + 1.0;
                        } while (uVar16 != iVar34 + 1U);
                        uVar25 = uVar25 + 1;
                        fVar32 = fVar32 + 1.0;
                        uVar16 = uVar7;
                      } while (uVar25 != iVar38 + 1U);
                    }
                  }
                }
              }
            }
          }
          fVar30 = fVar30 + param_1[0xc];
          uVar16 = uVar16 & 0xfffffff | (uint)(fVar45 < fVar30) << 0x1f |
                   (uint)(fVar45 == fVar30) << 0x1e;
          uVar7 = uVar16 | (uint)(NAN(fVar45) || NAN(fVar30)) << 0x1c;
          bVar6 = (byte)(uVar16 >> 0x18);
          if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) break;
          fVar28 = param_1[0x10];
          fVar29 = param_1[0x11];
        }
        uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
        fVar31 = param_1[0xe];
        fVar32 = param_1[0xf];
      }
    }
  }
  fVar28 = (float)(uVar47 >> 0x20);
  iVar34 = *param_3;
  uVar16 = param_3[1] - iVar34;
  if (uVar16 >> 3 != 0) {
    local_9c = 0;
    do {
      pfVar19 = (float *)(iVar34 + local_9c * 8);
      fVar29 = (float)(uVar47 >> 0x20);
      fVar28 = (float)VectorSignedToFloat((int)(fVar31 + fVar29 * *pfVar19),
                                          (byte)(uVar7 >> 0x16) & 3);
      uVar25 = uVar7 & 0xfffffff;
      uVar7 = uVar25;
      if ((0.0 <= fVar28) &&
         (fVar30 = (float)VectorSignedToFloat((int)(fVar32 + fVar29 * pfVar19[1]),
                                              (byte)(uVar25 >> 0x16) & 3), 0.0 <= fVar30)) {
        fVar33 = param_1[0x10];
        fVar46 = (float)VectorSignedToFloat(fVar33,(byte)(uVar25 >> 0x16) & 3);
        uVar26 = uVar25 | (uint)(fVar28 < fVar46) << 0x1f;
        uVar7 = uVar26 | (uint)(NAN(fVar28) || NAN(fVar46)) << 0x1c;
        if ((byte)(uVar26 >> 0x1f) != ((byte)(uVar7 >> 0x1c) & 1)) {
          fVar46 = param_1[0x11];
          fVar41 = (float)VectorSignedToFloat(fVar46,(byte)(uVar7 >> 0x16) & 3);
          uVar26 = uVar25 | (uint)(fVar30 < fVar41) << 0x1f;
          uVar7 = uVar26 | (uint)(NAN(fVar30) || NAN(fVar41)) << 0x1c;
          if (((byte)(uVar26 >> 0x1f) != ((byte)(uVar7 >> 0x1c) & 1)) &&
             (uVar25 = uVar25 | (uint)(fVar45 < 0.0) << 0x1f | (uint)(fVar45 == 0.0) << 0x1e,
             uVar7 = uVar25 | (uint)NAN(fVar45) << 0x1c, bVar6 = (byte)(uVar25 >> 0x18),
             !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar7 >> 0x1c) & 1))) {
            fVar31 = 0.0;
            while (iVar34 = FUN_00097248(fVar45 * fVar29,param_1[0x12],fVar33,fVar46,(int)fVar28,
                                         (int)fVar30,*(undefined1 *)((int)param_1 + 0x2a)),
                  iVar34 == 0) {
              fVar41 = param_1[0xd];
              fVar46 = fVar41 * fVar31;
              cVar2 = *(char *)((int)param_1 + 0x2a);
              fVar32 = (float)VectorSignedToFloat(param_1[0x10],(byte)(uVar7 >> 0x16) & 3);
              uVar3 = *(undefined1 *)((int)param_1 + 0x2b);
              fVar43 = (float)VectorSignedToFloat((int)(param_1[0xe] + fVar41 * *pfVar19),
                                                  (byte)(uVar7 >> 0x16) & 3);
              fVar33 = fVar43 - fVar46;
              uVar7 = uVar7 & 0xfffffff;
              uVar16 = uVar7 | (uint)(fVar33 < fVar32) << 0x1f;
              if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar33) || NAN(fVar32))) {
                uVar16 = uVar7;
                if (0.0 <= fVar43 + fVar46) {
                  fVar32 = (float)VectorSignedToFloat(param_1[0x11],(byte)(uVar7 >> 0x16) & 3);
                  fVar37 = (float)VectorSignedToFloat((int)(param_1[0xf] + fVar41 * pfVar19[1]),
                                                      (byte)(uVar7 >> 0x16) & 3);
                  fVar41 = fVar37 - fVar46;
                  uVar16 = uVar7 | (uint)(fVar41 < fVar32) << 0x1f;
                  if (SUB41(uVar16 >> 0x1f,0) != (NAN(fVar41) || NAN(fVar32))) {
                    uVar16 = uVar7;
                    if (0.0 <= fVar37 + fVar46) {
                      iVar11 = (int)param_1[0x11] + -1;
                      iVar15 = (int)param_1[0x10] + -1;
                      iVar38 = (int)(fVar37 + fVar46);
                      uVar26 = (int)fVar33 & ~((int)fVar33 >> 0x1f);
                      uVar25 = (int)fVar41 & ~((int)fVar41 >> 0x1f);
                      iVar34 = (int)(fVar43 + fVar46);
                      if (iVar11 <= iVar38) {
                        iVar38 = iVar11;
                      }
                      fVar32 = (float)VectorSignedToFloat((int)(short)uVar25,
                                                          (byte)(uVar7 >> 0x16) & 3);
                      if (iVar15 <= iVar34) {
                        iVar34 = iVar15;
                      }
                      fVar33 = (float)VectorSignedToFloat((int)(short)uVar26,
                                                          (byte)(uVar7 >> 0x16) & 3);
                      fVar37 = (fVar32 + 0.5) - fVar37;
                      if ((int)uVar25 <= iVar38) {
                        if ((int)uVar26 <= iVar34) {
                          do {
                            uVar16 = uVar26;
                            fVar32 = (fVar33 + 0.5) - fVar43;
                            do {
                              fVar41 = (float)VectorSignedToFloat((int)(fVar37 * fVar37 +
                                                                       fVar32 * fVar32),
                                                                  (byte)(uVar7 >> 0x16) & 3);
                              if (fVar41 <= fVar46 * fVar46) {
                                iVar11 = (int)param_1[0x10] * uVar25 + uVar16;
                                if (*(char *)((int)param_1[0x12] + iVar11) == cVar2) {
                                  *(undefined1 *)((int)param_1[0x12] + iVar11) = uVar3;
                                }
                              }
                              uVar16 = uVar16 + 1;
                              fVar32 = fVar32 + 1.0;
                            } while (uVar16 != iVar34 + 1U);
                            uVar25 = uVar25 + 1;
                            fVar37 = fVar37 + 1.0;
                            uVar16 = uVar7;
                          } while (uVar25 != iVar38 + 1U);
                        }
                      }
                    }
                  }
                }
              }
              fVar31 = fVar31 + param_1[0xc];
              uVar16 = uVar16 & 0xfffffff | (uint)(fVar45 < fVar31) << 0x1f |
                       (uint)(fVar45 == fVar31) << 0x1e;
              uVar7 = uVar16 | (uint)(NAN(fVar45) || NAN(fVar31)) << 0x1c;
              bVar6 = (byte)(uVar16 >> 0x18);
              if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
                uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
                fVar31 = param_1[0xe];
                iVar34 = *param_3;
                fVar32 = param_1[0xf];
                uVar16 = param_3[1] - iVar34;
                goto LAB_00094088;
              }
              fVar33 = param_1[0x10];
              fVar46 = param_1[0x11];
            }
            uVar47 = (ulonglong)(uint)param_1[0xd] << 0x20;
            fVar31 = param_1[0xe];
            iVar34 = *param_3;
            fVar32 = param_1[0xf];
            uVar16 = param_3[1] - iVar34;
          }
        }
      }
LAB_00094088:
      fVar28 = (float)(uVar47 >> 0x20);
      local_9c = local_9c + 1;
    } while (local_9c < (uint)((int)uVar16 >> 3));
  }
  fVar29 = (float)VectorSignedToFloat((int)(fVar31 + fVar28 * *param_2),(byte)(uVar7 >> 0x16) & 3);
  fVar28 = (float)VectorSignedToFloat((int)(fVar32 + fVar28 * param_2[1]),(byte)(uVar7 >> 0x16) & 3)
  ;
  local_74 = (short)(int)fVar29;
  local_72 = (short)(int)fVar28;
  printf("PP: start (%d,%d)\r\n",(int)local_74,(int)local_72);
  local_58 = (undefined2 *)0x0;
  local_54 = (undefined2 *)0x0;
  local_50 = (undefined2 *)0x0;
  uVar16 = param_3[1] - *param_3 >> 3;
  if (uVar16 == 0) {
    local_50 = (undefined2 *)0x0;
  }
  else {
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_58 = operator_new(uVar16 * 4);
    local_50 = local_58 + uVar16 * 2;
    iVar34 = *param_3;
    uVar16 = param_3[1] - iVar34 >> 3;
    if (uVar16 != 0) {
      fVar30 = param_1[0xd];
      fVar29 = param_1[0xe];
      fVar28 = param_1[0xf];
      if (uVar16 < 9) {
        uVar25 = 0;
      }
      else {
        uVar25 = (uVar16 - 9 & 0xfffffff8) + 8;
        uVar26 = 0;
        puVar12 = local_58;
        iVar38 = iVar34 + 0x50;
        do {
          uVar26 = uVar26 + 8;
          fVar33 = *(float *)(iVar38 + -0x48);
          fVar46 = *(float *)(iVar38 + -0x3c);
          fVar41 = *(float *)(iVar38 + -0x40);
          fVar43 = *(float *)(iVar38 + -0x34);
          fVar45 = *(float *)(iVar38 + -0x38);
          fVar37 = *(float *)(iVar38 + -0x2c);
          fVar35 = *(float *)(iVar38 + -0x30);
          fVar36 = *(float *)(iVar38 + -0x24);
          fVar39 = *(float *)(iVar38 + -0x28);
          fVar40 = *(float *)(iVar38 + -0x1c);
          fVar42 = *(float *)(iVar38 + -0x20);
          fVar44 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x4c)),
                                              (byte)(uVar7 >> 0x16) & 3);
          HintPreloadData(iVar38);
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * *(float *)(iVar38 + -0x50)),
                                              (byte)(uVar7 >> 0x16) & 3);
          HintPreloadData(iVar38 + 0x20);
          HintPreloadData(iVar38 + 4);
          HintPreloadData(iVar38 + 0x24);
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x44)),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[1] = (short)(int)fVar44;
          *puVar12 = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar33),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[3] = (short)(int)fVar32;
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * fVar46),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[2] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar41),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[5] = (short)(int)fVar32;
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * fVar43),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[4] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar45),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[7] = (short)(int)fVar32;
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * fVar37),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[6] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar35),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[9] = (short)(int)fVar32;
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * fVar36),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[8] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar39),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[0xb] = (short)(int)fVar32;
          fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * fVar40),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[10] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar42),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[0xd] = (short)(int)fVar32;
          puVar12[0xc] = (short)(int)fVar31;
          fVar31 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * *(float *)(iVar38 + -0x14)),
                                              (byte)(uVar7 >> 0x16) & 3);
          fVar32 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * *(float *)(iVar38 + -0x18)),
                                              (byte)(uVar7 >> 0x16) & 3);
          puVar12[0xf] = (short)(int)fVar31;
          puVar12[0xe] = (short)(int)fVar32;
          puVar12 = puVar12 + 0x10;
          iVar38 = iVar38 + 0x40;
        } while (uVar25 != uVar26);
      }
      pfVar19 = (float *)(iVar34 + uVar25 * 8);
      puVar12 = local_58 + uVar25 * 2;
      do {
        pfVar8 = pfVar19 + 1;
        fVar31 = *pfVar19;
        pfVar19 = pfVar19 + 2;
        fVar32 = (float)VectorSignedToFloat((int)(fVar28 + fVar30 * *pfVar8),
                                            (byte)(uVar7 >> 0x16) & 3);
        fVar31 = (float)VectorSignedToFloat((int)(fVar29 + fVar30 * fVar31),
                                            (byte)(uVar7 >> 0x16) & 3);
        local_58[uVar25 * 2] = (short)(int)fVar31;
        uVar25 = uVar25 + 1;
        puVar12[1] = (short)(int)fVar32;
        puVar12 = puVar12 + 2;
      } while (uVar25 < uVar16);
    }
  }
  local_4c = (float *)0x0;
  local_48 = (float *)0x0;
  local_44 = (float *)0x0;
  local_54 = local_50;
  iVar34 = FUN_00057e4c(param_1 + 0x10,auStack_7c,&local_74,&local_58,&local_78,&local_4c,param_8,
                        param_9,param_10,param_11);
  puVar18 = local_6c;
  iVar38 = (int)local_6c - (int)local_70 >> 2;
  uVar16 = iVar38 * -0x55555555;
  uVar25 = (int)local_48 - (int)local_4c >> 4;
  if (uVar16 < uVar25) {
    FUN_00051f34(&local_70,uVar25 + iVar38 * 0x55555555);
    uVar25 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar25 < uVar16) {
    puVar21 = local_70 + uVar25 * 3;
    if (local_6c != puVar21) {
      puVar22 = puVar21;
      do {
        if ((void *)*puVar22 != (void *)0x0) {
          operator_delete((void *)*puVar22);
        }
        puVar22 = puVar22 + 3;
      } while (puVar18 != puVar22);
      uVar25 = (int)local_48 - (int)local_4c >> 4;
    }
    local_6c = puVar21;
  }
  uVar16 = (int)local_60 - (int)local_64 >> 2;
  if (uVar16 < uVar25) {
    FUN_000520a4(&local_64,uVar25 - uVar16);
    uVar25 = (int)local_48 - (int)local_4c >> 4;
  }
  else if (uVar25 < uVar16) {
    local_60 = (void *)((int)local_64 + uVar25 * 4);
  }
  pfVar19 = local_4c;
  pfVar8 = local_48;
  if (uVar25 != 0) {
    iVar38 = 0;
    uVar16 = 0;
    do {
      fVar28 = local_4c[uVar16 * 4];
      fVar29 = local_4c[uVar16 * 4 + 1];
      *(float *)((int)local_64 + uVar16 * 4) = local_4c[uVar16 * 4 + 3];
      if (fVar28 == fVar29) {
        *(undefined4 *)((int)local_70 + iVar38 + 4) = *(undefined4 *)((int)local_70 + iVar38);
      }
      else {
        uVar26 = (int)fVar29 - (int)fVar28 >> 2;
        iVar11 = (int)local_70 + iVar38;
        iVar15 = *(int *)((int)local_70 + iVar38);
        puVar18 = *(undefined4 **)(iVar11 + 4);
        uVar25 = (int)puVar18 - iVar15 >> 3;
        if (uVar25 < uVar26) {
          FUN_0002f62c(iVar11,uVar26 - uVar25);
          iVar11 = (int)local_70 + iVar38;
          iVar15 = *(int *)((int)local_70 + iVar38);
          puVar18 = *(undefined4 **)(iVar11 + 4);
          uVar25 = (int)puVar18 - iVar15 >> 3;
        }
        else if (uVar26 < uVar25) {
          uVar25 = (int)(uVar26 * 8) >> 3;
          puVar18 = (undefined4 *)(iVar15 + uVar26 * 8);
          *(undefined4 **)(iVar11 + 4) = puVar18;
        }
        if (uVar25 != 0) {
          psVar24 = (short *)local_4c[uVar16 * 4];
          if (uVar25 < 9) {
            uVar26 = 0;
          }
          else {
            uVar26 = (uVar25 - 9 & 0xfffffff8) + 8;
            uVar23 = 0;
            psVar13 = psVar24;
            iVar17 = iVar15 + 0x50;
            do {
              uVar23 = uVar23 + 8;
              fVar30 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar28 = (float)VectorSignedToFloat((int)psVar13[1],(byte)(uVar7 >> 0x16) & 3);
              HintPreloadData(iVar17);
              HintPreloadData(iVar17 + 0x20);
              fVar31 = (float)VectorSignedToFloat((int)*psVar13,(byte)(uVar7 >> 0x16) & 3);
              HintPreloadData(iVar17 + 4);
              fVar29 = (float)VectorSignedToFloat((int)psVar13[3],(byte)(uVar7 >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat((int)psVar13[2],(byte)(uVar7 >> 0x16) & 3);
              sVar4 = psVar13[5];
              *(float *)(iVar17 + -0x4c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x50) = ((fVar31 + 0.5) - fVar30) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar28 = (float)VectorSignedToFloat((int)sVar4,(byte)(uVar7 >> 0x16) & 3);
              fVar30 = (float)VectorSignedToFloat((int)psVar13[4],(byte)(uVar7 >> 0x16) & 3);
              sVar4 = psVar13[7];
              *(float *)(iVar17 + -0x44) = ((fVar29 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x48) = ((fVar32 + 0.5) - fVar31) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar29 = (float)VectorSignedToFloat((int)sVar4,(byte)(uVar7 >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat((int)psVar13[6],(byte)(uVar7 >> 0x16) & 3);
              *(float *)(iVar17 + -0x3c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x40) = ((fVar30 + 0.5) - fVar31) * fVar33;
              fVar28 = param_1[0xe];
              fVar30 = param_1[0xc];
              HintPreloadData(iVar17 + 0x24);
              *(float *)(iVar17 + -0x34) = ((fVar29 + 0.5) - param_1[0xf]) * fVar30;
              *(float *)(iVar17 + -0x38) = ((fVar32 + 0.5) - fVar28) * fVar30;
              fVar33 = param_1[0xc];
              fVar30 = param_1[0xe];
              fVar28 = (float)VectorSignedToFloat((int)psVar13[9],(byte)(uVar7 >> 0x16) & 3);
              fVar31 = (float)VectorSignedToFloat((int)psVar13[8],(byte)(uVar7 >> 0x16) & 3);
              fVar29 = (float)VectorSignedToFloat((int)psVar13[0xb],(byte)(uVar7 >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat((int)psVar13[10],(byte)(uVar7 >> 0x16) & 3);
              sVar4 = psVar13[0xd];
              sVar5 = psVar13[0xc];
              *(float *)(iVar17 + -0x2c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x30) = ((fVar31 + 0.5) - fVar30) * fVar33;
              fVar31 = param_1[0xe];
              fVar28 = (float)VectorSignedToFloat((int)sVar4,(byte)(uVar7 >> 0x16) & 3);
              fVar33 = param_1[0xc];
              fVar30 = (float)VectorSignedToFloat((int)sVar5,(byte)(uVar7 >> 0x16) & 3);
              sVar4 = psVar13[0xf];
              *(float *)(iVar17 + -0x24) = ((fVar29 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x28) = ((fVar32 + 0.5) - fVar31) * fVar33;
              fVar31 = param_1[0xe];
              fVar33 = param_1[0xc];
              fVar29 = (float)VectorSignedToFloat((int)sVar4,(byte)(uVar7 >> 0x16) & 3);
              fVar32 = (float)VectorSignedToFloat((int)psVar13[0xe],(byte)(uVar7 >> 0x16) & 3);
              *(float *)(iVar17 + -0x1c) = ((fVar28 + 0.5) - param_1[0xf]) * fVar33;
              *(float *)(iVar17 + -0x20) = ((fVar30 + 0.5) - fVar31) * fVar33;
              fVar28 = param_1[0xe];
              fVar30 = param_1[0xc];
              *(float *)(iVar17 + -0x14) = ((fVar29 + 0.5) - param_1[0xf]) * fVar30;
              *(float *)(iVar17 + -0x18) = ((fVar32 + 0.5) - fVar28) * fVar30;
              psVar13 = psVar13 + 0x10;
              iVar17 = iVar17 + 0x40;
            } while (uVar26 != uVar23);
          }
          psVar13 = psVar24 + uVar26 * 2;
          pfVar19 = (float *)(iVar15 + uVar26 * 8);
          do {
            psVar1 = psVar13 + 1;
            fVar29 = param_1[0xe];
            psVar13 = psVar13 + 2;
            fVar31 = param_1[0xc];
            iVar15 = uVar26 * 2;
            uVar26 = uVar26 + 1;
            fVar28 = (float)VectorSignedToFloat((int)*psVar1,(byte)(uVar7 >> 0x16) & 3);
            fVar30 = (float)VectorSignedToFloat((int)psVar24[iVar15],(byte)(uVar7 >> 0x16) & 3);
            pfVar19[1] = ((fVar28 + 0.5) - param_1[0xf]) * fVar31;
            *pfVar19 = ((fVar30 + 0.5) - fVar29) * fVar31;
            pfVar19 = pfVar19 + 2;
          } while (uVar26 < uVar25);
        }
        puVar21 = (undefined4 *)(*param_3 + uVar16 * 8);
        if (*(undefined4 **)(iVar11 + 8) == puVar18) {
          FUN_0002f564(iVar11);
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            uVar10 = puVar21[1];
            *puVar18 = *puVar21;
            puVar18[1] = uVar10;
          }
          *(undefined4 **)(iVar11 + 4) = puVar18 + 2;
        }
      }
      uVar16 = uVar16 + 1;
      iVar38 = iVar38 + 0xc;
      pfVar19 = local_4c;
      pfVar8 = local_48;
    } while (uVar16 < (uint)((int)local_48 - (int)local_4c >> 4));
  }
  for (; pfVar9 = local_48, pfVar19 != local_48; pfVar19 = pfVar19 + 4) {
    local_48 = pfVar8;
    if ((void *)*pfVar19 != (void *)0x0) {
      operator_delete((void *)*pfVar19);
    }
    pfVar8 = local_48;
    local_48 = pfVar9;
  }
  local_48 = pfVar8;
  if (local_4c != (float *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (undefined2 *)0x0) {
    operator_delete(local_58);
  }
  if (iVar34 != 0) {
    fVar28 = (float)FUN_000a2ae0();
    fVar28 = (fVar28 / 2000.0) * 0.5;
    fVar28 = fVar28 * fVar28;
    if (((int)local_6c - (int)local_70 >> 2) * -0x55555555 != 0) {
      local_9c = 0;
      do {
        puVar18 = *(undefined4 **)(param_7 + 4);
        if (puVar18 == *(undefined4 **)(param_7 + 8)) {
          FUN_00033a18(param_7,(void *)((int)local_64 + local_9c * 4));
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = *(undefined4 *)((int)local_64 + local_9c * 4);
          }
          *(undefined4 **)(param_7 + 4) = puVar18 + 1;
        }
        local_4c = (float *)0x0;
        puVar18 = local_70 + local_9c * 3;
        local_48 = (float *)0x0;
        iVar38 = local_70[local_9c * 3];
        local_58 = (undefined2 *)0x0;
        local_44 = (float *)0x0;
        uVar16 = puVar18[1] - iVar38 >> 3;
        if ((uVar16 != 0) && (0 < *param_5)) {
          uVar7 = 1;
          pfVar19 = (float *)0x0;
          do {
            pfVar8 = (float *)(iVar38 + (uVar7 + 0x1fffffff) * 8);
            fVar30 = *pfVar8;
            fVar29 = pfVar8[1];
            if ((uVar7 != 1) ||
               (fVar28 <= (param_2[1] - fVar29) * (param_2[1] - fVar29) +
                          (*param_2 - fVar30) * (*param_2 - fVar30))) {
              if ((uVar7 < uVar16) &&
                 (pfVar8 = (float *)(*param_3 + local_9c * 8),
                 (pfVar8[1] - fVar29) * (pfVar8[1] - fVar29) +
                 (*pfVar8 - fVar30) * (*pfVar8 - fVar30) < fVar28)) {
                if (pfVar19 != local_48) {
                  if (local_48 != (float *)0x0) {
                    fVar29 = pfVar8[1];
                    *local_48 = *pfVar8;
                    local_48[1] = fVar29;
                  }
                  puVar18 = (undefined4 *)param_4[1];
                  local_48 = local_48 + 2;
                  if (puVar18 == (undefined4 *)param_4[2]) goto LAB_00094d14;
                  goto LAB_00094b2a;
                }
                FUN_0002f564(&local_4c);
                break;
              }
              if (pfVar19 != local_48) {
                if (local_48 != (float *)0x0) {
                  *local_48 = fVar30;
                  local_48[1] = fVar29;
                }
                goto LAB_00094b04;
              }
              iVar38 = (int)pfVar19 - (int)local_4c;
              uVar16 = iVar38 >> 3;
              if (uVar16 == 0) {
                uVar16 = 8;
LAB_00094c6c:
                pfVar9 = operator_new(uVar16);
                pfVar8 = (float *)(uVar16 + (int)pfVar9);
                pfVar20 = pfVar9 + 2;
                iVar38 = (int)local_48 - (int)local_4c;
                pfVar19 = local_48;
              }
              else {
                if ((CARRY4(uVar16,uVar16)) || (0x1fffffff < uVar16 * 2)) {
                  uVar16 = 0xfffffff8;
                  goto LAB_00094c6c;
                }
                pfVar20 = (float *)&DAT_00000008;
                pfVar8 = (float *)0x0;
                pfVar9 = (float *)0x0;
                if (uVar16 * 2 != 0) {
                  uVar16 = uVar16 << 4;
                  goto LAB_00094c6c;
                }
              }
              pfVar14 = (float *)((int)pfVar9 + iVar38);
              if (pfVar14 != (float *)0x0) {
                *pfVar14 = fVar30;
                pfVar14[1] = fVar29;
              }
              if (pfVar19 != local_4c) {
                pfVar20 = local_4c + 2;
                pfVar14 = pfVar9 + 1;
                uVar16 = (int)pfVar19 - (int)pfVar20;
                pfVar19 = pfVar9;
                do {
                  if (pfVar19 != (float *)0x0) {
                    fVar29 = pfVar20[-1];
                    pfVar14[-1] = pfVar20[-2];
                    *pfVar14 = fVar29;
                    pfVar14[-1] = pfVar20[-2];
                    pfVar19[1] = pfVar20[-1];
                  }
                  pfVar14 = pfVar14 + 2;
                  pfVar19 = pfVar19 + 2;
                  pfVar20 = pfVar20 + 2;
                } while ((float *)(uVar16 + 0xc + (int)pfVar9) != pfVar14);
                pfVar20 = (float *)((int)pfVar9 + (uVar16 & 0xfffffff8) + 0x10);
              }
              if (local_4c != (float *)0x0) {
                operator_delete(local_4c);
              }
              iVar38 = local_70[local_9c * 3];
              puVar18 = local_70 + local_9c * 3;
              local_4c = pfVar9;
              local_48 = pfVar20;
              local_44 = pfVar8;
            }
            else if (pfVar19 == local_48) {
              iVar38 = (int)pfVar19 - (int)local_4c;
              uVar16 = iVar38 >> 3;
              if (uVar16 == 0) {
                uVar16 = 8;
LAB_00094d40:
                pfVar9 = operator_new(uVar16);
                pfVar8 = (float *)(uVar16 + (int)pfVar9);
                pfVar20 = pfVar9 + 2;
                iVar38 = (int)local_48 - (int)local_4c;
                pfVar19 = local_48;
              }
              else {
                if ((CARRY4(uVar16,uVar16)) || (0x1fffffff < uVar16 * 2)) {
                  uVar16 = 0xfffffff8;
                  goto LAB_00094d40;
                }
                pfVar20 = (float *)&DAT_00000008;
                pfVar8 = (float *)0x0;
                pfVar9 = (float *)0x0;
                if (uVar16 * 2 != 0) {
                  uVar16 = uVar16 << 4;
                  goto LAB_00094d40;
                }
              }
              pfVar14 = (float *)((int)pfVar9 + iVar38);
              if (pfVar14 != (float *)0x0) {
                fVar29 = param_2[1];
                *pfVar14 = *param_2;
                pfVar14[1] = fVar29;
              }
              if (pfVar19 != local_4c) {
                pfVar14 = local_4c + 2;
                pfVar20 = pfVar9 + 1;
                uVar16 = (int)pfVar19 - (int)pfVar14;
                pfVar19 = pfVar9;
                do {
                  if (pfVar19 != (float *)0x0) {
                    fVar29 = pfVar14[-1];
                    pfVar20[-1] = pfVar14[-2];
                    *pfVar20 = fVar29;
                    pfVar20[-1] = pfVar14[-2];
                    pfVar19[1] = pfVar14[-1];
                  }
                  pfVar20 = pfVar20 + 2;
                  pfVar19 = pfVar19 + 2;
                  pfVar14 = pfVar14 + 2;
                } while ((float *)(uVar16 + 0xc + (int)pfVar9) != pfVar20);
                pfVar20 = (float *)((int)pfVar9 + (uVar16 & 0xfffffff8) + 0x10);
              }
              if (local_4c != (float *)0x0) {
                operator_delete(local_4c);
              }
              puVar18 = local_70 + local_9c * 3;
              iVar38 = local_70[local_9c * 3];
              local_4c = pfVar9;
              local_48 = pfVar20;
              local_44 = pfVar8;
            }
            else {
              if (local_48 != (float *)0x0) {
                fVar29 = param_2[1];
                *local_48 = *param_2;
                local_48[1] = fVar29;
              }
LAB_00094b04:
              pfVar8 = pfVar19;
              local_48 = local_48 + 2;
            }
            local_58 = (undefined2 *)((int)local_58 + 1);
            uVar16 = puVar18[1] - iVar38 >> 3;
            if (uVar16 <= uVar7) break;
            uVar7 = uVar7 + 1;
            pfVar19 = pfVar8;
          } while ((int)local_58 < *param_5);
        }
        puVar18 = (undefined4 *)param_4[1];
        if (puVar18 == (undefined4 *)param_4[2]) {
LAB_00094d14:
          FUN_00054bf4(param_4,&local_4c);
        }
        else {
LAB_00094b2a:
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            *puVar18 = local_4c;
            local_4c = (float *)0x0;
            puVar18[1] = local_48;
            local_48 = (float *)0x0;
            puVar18[2] = local_44;
            local_44 = (float *)0x0;
          }
          param_4[1] = puVar18 + 3;
        }
        puVar18 = *(undefined4 **)(param_6 + 4);
        if (puVar18 == *(undefined4 **)(param_6 + 8)) {
          FUN_00033a18(param_6,&local_58);
        }
        else {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = local_58;
          }
          *(undefined4 **)(param_6 + 4) = puVar18 + 1;
        }
        if (local_4c != (float *)0x0) {
          operator_delete(local_4c);
        }
        local_9c = local_9c + 1;
      } while (local_9c < (uint)(((int)local_6c - (int)local_70 >> 2) * -0x55555555));
    }
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  puVar18 = local_6c;
  puVar21 = local_70;
  if (local_70 != local_6c) {
    do {
      if ((void *)*puVar21 != (void *)0x0) {
        operator_delete((void *)*puVar21);
      }
      puVar21 = puVar21 + 3;
    } while (puVar18 != puVar21);
    puVar18 = local_70;
  }
  if (puVar18 != (undefined4 *)0x0) {
    operator_delete(puVar18);
  }
  return iVar34;
}

