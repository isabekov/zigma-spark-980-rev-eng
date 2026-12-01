// rea decompile_all
// name: FUN_0020c7c4
// address: 0x20c7c4
// body: available
// range: 0x20c7c4-0x20c865 inclusive
// range: 0x20c870-0x20d07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20d010 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0020c7c4(float param_1,int *param_2,int param_3,int *param_4,int param_5,
                  undefined4 *param_6,int param_7,int *param_8,int *param_9,int param_10)

{
  uint uVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  byte bVar5;
  runtime_error *this;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  uint in_fpscr;
  uint uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int local_c4;
  int *local_a8;
  uint local_94;
  int **local_90;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  int iStack_38;
  float local_34;
  
  if (param_7 != 0) {
    piVar14 = (int *)param_6[1];
    piVar25 = (int *)*param_6;
    local_54 = 0;
    local_50 = 0;
    local_4c = param_1;
    if ((piVar25 != piVar14) &&
       (uVar16 = in_fpscr & 0xfffffff | (uint)(param_1 < (float)piVar25[2]) << 0x1f,
       uVar34 = uVar16 | (uint)(NAN(param_1) || NAN((float)piVar25[2])) << 0x1c,
       (byte)(uVar16 >> 0x1f) != ((byte)(uVar34 >> 0x1c) & 1))) {
      uVar15 = param_7 - 1;
      iVar7 = 1 << (uVar15 & 0xff);
      uVar16 = uVar15;
      if (uVar15 == 0) {
        uVar16 = 1;
      }
      do {
        local_a8 = piVar25 + 3;
        local_48 = (int *)0x0;
        local_44 = (int *)0x0;
        local_40 = (int *)0x0;
        piVar13 = operator_new(0x30);
        if (local_48 != (int *)0x0) {
          operator_delete(local_48);
        }
        local_40 = piVar13 + 0xc;
        local_48 = piVar13;
        local_44 = piVar13;
        if (param_7 < 1) {
          iVar8 = *(int *)(param_5 + 0x20);
          sVar2 = (short)piVar25[1];
          iVar20 = iVar8 + *piVar25 * 0x10;
          if ((int)sVar2 <= *(int *)(iVar20 + 4)) {
            sVar4 = *(short *)((int)piVar25 + 6);
            if ((int)sVar4 <= *(int *)(iVar20 + 0xc)) {
              local_44 = piVar13 + 3;
              iVar20 = *piVar25;
              *(short *)(piVar13 + 1) = sVar2;
              piVar13[2] = 0;
              *piVar13 = iVar20;
              iVar9 = *piVar25;
              *(short *)((int)piVar13 + 6) = sVar4;
              iVar20 = piVar25[1];
              local_58 = (int)(short)iVar20;
              iVar6 = iVar8 + iVar9 * 0x10;
              local_3c = *(short *)((int)piVar25 + 6) + iVar7;
              iVar9 = local_58;
              if (*(int *)(iVar6 + 0xc) < local_3c) {
                iVar20 = *(int *)(iVar6 + 4);
                local_58 = (int)sVar2;
                local_3c = (int)sVar4;
              }
              else {
                iVar6 = *piVar25;
                if (local_44 != (int *)0x0) {
                  piVar13[3] = iVar6;
                  *(short *)(piVar13 + 4) = (short)iVar20;
                  piVar13[5] = 0;
                  *(short *)((int)piVar13 + 0x12) = (short)local_3c;
                  iVar6 = *piVar25;
                  iVar9 = (int)(short)piVar25[1];
                }
                iVar6 = iVar8 + iVar6 * 0x10;
                local_44 = piVar13 + 6;
                iVar20 = *(int *)(iVar6 + 4);
              }
              iVar9 = iVar9 + iVar7;
              if (iVar9 <= iVar20) {
                iVar20 = (int)*(short *)((int)piVar25 + 6);
                if (iVar20 <= *(int *)(iVar6 + 0xc)) {
                  local_58 = iVar9;
                  local_3c = iVar20;
                  if (local_44 == local_40) {
                    FUN_0020b390(&local_48,piVar25,&local_58,&local_3c,param_5);
                    iVar20 = (int)*(short *)((int)piVar25 + 6);
                    iVar6 = *piVar25;
                    iVar8 = *(int *)(param_5 + 0x20);
                  }
                  else {
                    HintPreloadData(local_a8);
                    iVar6 = *piVar25;
                    if (local_44 != (int *)0x0) {
                      *(short *)((int)local_44 + 6) = *(short *)((int)piVar25 + 6);
                      *local_44 = iVar6;
                      *(short *)(local_44 + 1) = (short)iVar9;
                      local_44[2] = 0;
                      iVar6 = *piVar25;
                      iVar20 = (int)*(short *)((int)piVar25 + 6);
                    }
                    local_44 = local_44 + 3;
                  }
                  local_90 = &local_48;
                  iVar20 = iVar20 + iVar7;
                  if (iVar20 <= *(int *)(iVar8 + iVar6 * 0x10 + 0xc)) {
                    local_58 = (short)piVar25[1] + iVar7;
                    local_3c = iVar20;
                    if (local_44 == local_40) {
                      FUN_0020b390(local_90,piVar25,&local_58,&local_3c,param_5);
                    }
                    else {
                      iVar8 = *piVar25;
                      if (local_44 != (int *)0x0) {
                        *(short *)((int)local_44 + 6) = (short)iVar20;
                        *local_44 = iVar8;
                        *(short *)(local_44 + 1) = (short)local_58;
                        local_44[2] = 0;
                      }
                      local_44 = local_44 + 3;
                    }
                  }
                }
              }
            }
          }
          local_90 = &local_48;
          FUN_0020c564(param_3,**(int **)(param_3 + 0x50) + uVar15 * 0x44,param_4,param_5,local_90);
LAB_0020cf12:
          local_90 = &local_48;
          if (*(char *)(param_3 + 0x54) == '\0') {
LAB_0020cff4:
            this = (runtime_error *)__cxa_allocate_exception(8);
            std::runtime_error::runtime_error(this,"match canceled!");
                    /* WARNING: Subroutine does not return */
            __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
          }
          piVar13 = local_44;
          if (local_48 != local_44) {
            piVar13 = &local_3c;
            *param_8 = *param_8 + 1;
            *param_9 = ((int)local_44 - (int)local_48 >> 2) * -0x55555555 + *param_9;
            FUN_0020c7c4(param_1,piVar13,param_3,param_4,param_5,local_90,uVar15,param_8,param_9,
                         param_10);
            uVar34 = uVar34 & 0xfffffff;
            if ((local_34 <= local_4c) && (!(local_54 < local_3c && local_4c == local_34))) {
              piVar13 = &local_54;
            }
            local_54 = *piVar13;
            local_50 = piVar13[1];
            local_4c = (float)piVar13[2];
            piVar13 = local_48;
          }
          if (piVar13 != (int *)0x0) goto LAB_0020cfa6;
        }
        else {
          iVar20 = *(int *)(param_5 + 0x20) + *piVar25 * 0x10;
          if ((*(short *)((int)piVar25 + 6) + iVar7 <= *(int *)(iVar20 + 0xc)) &&
             ((short)piVar25[1] + iVar7 <= *(int *)(iVar20 + 4))) {
            FUN_0020b260(&local_48,4);
            piVar28 = local_44;
            piVar13 = local_48;
            iVar20 = *piVar25;
            iVar8 = *param_4;
            *(short *)(local_48 + 1) = (short)piVar25[1];
            uVar3 = *(undefined2 *)((int)piVar25 + 6);
            *local_48 = iVar20;
            iVar9 = *piVar25;
            *(undefined2 *)((int)local_48 + 6) = uVar3;
            iVar20 = piVar25[1];
            local_48[3] = iVar9;
            sVar4 = (short)iVar7;
            iVar9 = *piVar25;
            *(short *)(local_48 + 4) = (short)iVar20 + sVar4;
            uVar3 = *(undefined2 *)((int)piVar25 + 6);
            local_48[6] = iVar9;
            iVar20 = *piVar25;
            *(undefined2 *)((int)local_48 + 0x12) = uVar3;
            *(short *)(local_48 + 7) = (short)piVar25[1];
            sVar2 = *(short *)((int)piVar25 + 6);
            local_48[9] = iVar20;
            iVar20 = *piVar25;
            *(short *)((int)local_48 + 0x1e) = sVar2 + sVar4;
            *(short *)(local_48 + 10) = (short)piVar25[1] + sVar4;
            iVar9 = *(int *)(iVar8 + iVar20 * 0xc);
            uVar17 = *(int *)(iVar8 + iVar20 * 0xc + 4) - iVar9 >> 3;
            *(short *)((int)local_48 + 0x2a) = *(short *)((int)piVar25 + 6) + sVar4;
            if (uVar17 != 0) {
              iVar20 = local_48[2];
              iVar10 = (int)(short)piVar25[1];
              local_c4 = local_48[0xb];
              iVar11 = (int)*(short *)((int)piVar25 + 6);
              iVar6 = local_48[5];
              iVar18 = **(int **)(param_3 + 0x50) + uVar16 * 0x44;
              iVar12 = local_48[8];
              iVar21 = *(int *)(iVar18 + 0x34);
              iVar26 = *(int *)(iVar18 + 0x3c);
              iVar24 = *(int *)(iVar18 + 0x28);
              iVar18 = *(int *)(iVar18 + 0x38);
              if (uVar17 < 5) {
                local_94 = 0;
              }
              else {
                iVar22 = 0;
                iVar27 = iVar9 + 0x34;
                do {
                  iVar22 = iVar22 + 1;
                  local_94 = iVar22 * 4;
                  HintPreloadData(iVar27);
                  iVar23 = iVar11 + *(int *)(iVar27 + -0x30);
                  iVar31 = iVar10 + *(int *)(iVar27 + -0x34);
                  iVar29 = iVar26 * (iVar23 - iVar18);
                  iVar32 = (iVar31 + iVar7) - iVar21;
                  iVar31 = (iVar31 - iVar21) + iVar24;
                  iVar23 = iVar26 * ((iVar23 + iVar7) - iVar18);
                  iVar20 = iVar20 + (uint)*(byte *)(iVar31 + iVar29);
                  local_48[2] = iVar20;
                  iVar6 = iVar6 + (uint)*(byte *)(iVar29 + iVar24 + iVar32);
                  local_48[5] = iVar6;
                  iVar12 = iVar12 + (uint)*(byte *)(iVar31 + iVar23);
                  local_48[8] = iVar12;
                  local_c4 = local_c4 + (uint)*(byte *)(iVar24 + iVar32 + iVar23);
                  local_48[0xb] = local_c4;
                  iVar23 = *(int *)(iVar27 + -0x28) + iVar11;
                  iVar31 = iVar26 * (iVar23 - iVar18);
                  iVar32 = iVar10 + *(int *)(iVar27 + -0x2c);
                  iVar29 = iVar32 - iVar21;
                  iVar32 = (iVar32 + iVar7) - iVar21;
                  iVar23 = iVar26 * ((iVar23 + iVar7) - iVar18) + iVar24;
                  iVar20 = iVar20 + (uint)*(byte *)(iVar24 + iVar31 + iVar29);
                  local_48[2] = iVar20;
                  iVar6 = iVar6 + (uint)*(byte *)(iVar24 + iVar32 + iVar31);
                  local_48[5] = iVar6;
                  iVar12 = iVar12 + (uint)*(byte *)(iVar23 + iVar29);
                  local_48[8] = iVar12;
                  local_c4 = local_c4 + (uint)*(byte *)(iVar23 + iVar32);
                  local_48[0xb] = local_c4;
                  iVar23 = *(int *)(iVar27 + -0x20) + iVar11;
                  iVar31 = iVar26 * (iVar23 - iVar18);
                  iVar32 = iVar10 + *(int *)(iVar27 + -0x24);
                  iVar29 = iVar32 - iVar21;
                  iVar32 = (iVar32 + iVar7) - iVar21;
                  iVar23 = iVar26 * ((iVar23 + iVar7) - iVar18) + iVar24;
                  iVar20 = iVar20 + (uint)*(byte *)(iVar24 + iVar31 + iVar29);
                  local_48[2] = iVar20;
                  iVar6 = iVar6 + (uint)*(byte *)(iVar24 + iVar32 + iVar31);
                  local_48[5] = iVar6;
                  iVar12 = iVar12 + (uint)*(byte *)(iVar23 + iVar29);
                  local_48[8] = iVar12;
                  local_c4 = (uint)*(byte *)(iVar23 + iVar32) + local_c4;
                  local_48[0xb] = local_c4;
                  iVar29 = *(int *)(iVar27 + -0x1c) + iVar10;
                  iVar23 = *(int *)(iVar27 + -0x18) + iVar11;
                  iVar31 = iVar26 * (iVar23 - iVar18);
                  iVar32 = iVar29 - iVar21;
                  iVar29 = (iVar29 + iVar7) - iVar21;
                  iVar23 = iVar26 * ((iVar23 + iVar7) - iVar18) + iVar24;
                  iVar20 = iVar20 + (uint)*(byte *)(iVar24 + iVar31 + iVar32);
                  local_48[2] = iVar20;
                  iVar6 = iVar6 + (uint)*(byte *)(iVar24 + iVar29 + iVar31);
                  local_48[5] = iVar6;
                  iVar12 = iVar12 + (uint)*(byte *)(iVar23 + iVar32);
                  local_48[8] = iVar12;
                  local_c4 = (uint)*(byte *)(iVar23 + iVar29) + local_c4;
                  local_48[0xb] = local_c4;
                  iVar27 = iVar27 + 0x20;
                } while (iVar22 != (uVar17 - 5 >> 2) + 1);
              }
              piVar30 = (int *)(iVar9 + local_94 * 8);
              do {
                iVar9 = piVar30[1];
                local_94 = local_94 + 1;
                iVar23 = iVar26 * ((iVar9 + iVar11) - iVar18);
                iVar22 = (*piVar30 + iVar10) - iVar21;
                iVar27 = (*piVar30 + iVar10 + iVar7) - iVar21;
                iVar20 = iVar20 + (uint)*(byte *)(iVar24 + iVar23 + iVar22);
                local_48[2] = iVar20;
                iVar9 = iVar26 * ((iVar9 + iVar11 + iVar7) - iVar18) + iVar24;
                iVar6 = iVar6 + (uint)*(byte *)(iVar24 + iVar27 + iVar23);
                local_48[5] = iVar6;
                iVar12 = iVar12 + (uint)*(byte *)(iVar9 + iVar22);
                local_48[8] = iVar12;
                local_c4 = local_c4 + (uint)*(byte *)(iVar9 + iVar27);
                local_48[0xb] = local_c4;
                piVar30 = piVar30 + 2;
              } while (local_94 < uVar17);
            }
            if (local_44 != local_48) {
              iVar20 = **(int **)(param_3 + 0x50) + uVar16 * 0x44;
              piVar19 = local_48;
              piVar30 = local_48;
              if (&DAT_0000000c <= local_44 && local_48 + 3 < local_44 + -3) {
                do {
                  piVar33 = piVar30 + 9;
                  HintPreloadData(piVar30 + 0x14);
                  fVar35 = (float)VectorSignedToFloat(piVar30[2],(byte)(uVar34 >> 0x16) & 3);
                  fVar37 = (float)VectorUnsignedToFloat
                                            (*(int *)(iVar8 + *piVar30 * 0xc + 4) -
                                             *(int *)(iVar8 + *piVar30 * 0xc) >> 3,
                                             (byte)(uVar34 >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat(piVar30[5],(byte)(uVar34 >> 0x16) & 3);
                  piVar30[2] = (int)(*(float *)(iVar20 + 0x10) +
                                    (fVar35 / fVar37) *
                                    ((*(float *)(iVar20 + 0x14) - *(float *)(iVar20 + 0x10)) / 255.0
                                    ));
                  fVar35 = (float)VectorUnsignedToFloat
                                            (*(int *)(iVar8 + piVar30[3] * 0xc + 4) -
                                             *(int *)(iVar8 + piVar30[3] * 0xc) >> 3,
                                             (byte)(uVar34 >> 0x16) & 3);
                  piVar30[5] = (int)(*(float *)(iVar20 + 0x10) +
                                    (fVar36 / fVar35) *
                                    ((*(float *)(iVar20 + 0x14) - *(float *)(iVar20 + 0x10)) / 255.0
                                    ));
                  piVar19 = piVar30 + 6;
                  piVar30 = piVar30 + 6;
                } while (piVar33 < local_44 + -3);
              }
              do {
                piVar30 = piVar19 + 3;
                fVar35 = (float)VectorSignedToFloat(piVar19[2],(byte)(uVar34 >> 0x16) & 3);
                fVar36 = (float)VectorUnsignedToFloat
                                          (*(int *)(iVar8 + *piVar19 * 0xc + 4) -
                                           *(int *)(iVar8 + *piVar19 * 0xc) >> 3,
                                           (byte)(uVar34 >> 0x16) & 3);
                piVar19[2] = (int)(*(float *)(iVar20 + 0x10) +
                                  (fVar35 / fVar36) *
                                  ((*(float *)(iVar20 + 0x14) - *(float *)(iVar20 + 0x10)) / 255.0))
                ;
                piVar19 = piVar30;
              } while (local_44 != piVar30);
              iVar20 = (int)local_44 - (int)local_48;
              FUN_0020bdb0(local_48,local_44,(0x1f - LZCOUNT((iVar20 >> 2) * -0x55555555)) * 2,0);
              if (iVar20 < 0xcc) {
                FUN_0020bb38(piVar13,piVar28,0);
              }
              else {
                piVar28 = piVar13 + 0x30;
                FUN_0020bb38(piVar13,piVar28,0);
                if (piVar28 != piVar30) {
                  piVar13 = piVar13 + 0x3f;
                  do {
                    HintPreloadData(piVar13);
                    local_3c = piVar13[-0xf];
                    iStack_38 = piVar13[-0xe];
                    local_34 = (float)piVar13[-0xd];
                    iVar20 = piVar13[-0xf];
                    fVar35 = (float)piVar28[2];
                    piVar19 = piVar28;
                    uVar17 = uVar34;
                    while( true ) {
                      fVar36 = (float)piVar19[-1];
                      uVar34 = uVar17 & 0xfffffff;
                      uVar1 = uVar34 | (uint)(fVar35 < fVar36) << 0x1f |
                              (uint)(fVar35 == fVar36) << 0x1e;
                      uVar17 = uVar1 | (uint)(NAN(fVar35) || NAN(fVar36)) << 0x1c;
                      bVar5 = (byte)(uVar1 >> 0x18);
                      if (((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) &&
                         (uVar17 = uVar34, iVar20 <= piVar19[-3] || fVar35 != fVar36)) break;
                      *piVar19 = piVar19[-3];
                      piVar19[1] = piVar19[-2];
                      piVar19[2] = piVar19[-1];
                      piVar19 = piVar19 + -3;
                    }
                    piVar28 = piVar28 + 3;
                    piVar13 = piVar13 + 3;
                    *piVar19 = local_3c;
                    piVar19[1] = iStack_38;
                    piVar19[2] = (int)local_34;
                  } while (piVar28 != piVar30);
                }
              }
            }
            goto LAB_0020cf12;
          }
          if (*(char *)(param_3 + 0x54) == '\0') goto LAB_0020cff4;
LAB_0020cfa6:
          operator_delete(piVar13);
        }
        if (piVar14 == local_a8) break;
        HintPreloadData(piVar25 + 8);
        uVar17 = uVar34 & 0xfffffff | (uint)(param_1 < (float)piVar25[5]) << 0x1f;
        uVar34 = uVar17 | (uint)(NAN(param_1) || NAN((float)piVar25[5])) << 0x1c;
        piVar25 = local_a8;
      } while ((byte)(uVar17 >> 0x1f) != ((byte)(uVar34 >> 0x1c) & 1));
    }
    *param_2 = local_54;
    param_2[1] = local_50;
    param_2[2] = (int)local_4c;
    return param_2;
  }
  piVar25 = (int *)*param_6;
  iVar7 = param_6[1] - (int)piVar25;
  if (0xb < iVar7) {
    iVar20 = 0;
    do {
      while (piVar14 = piVar25 + iVar20 * 3, (float)piVar14[2] <= param_1) {
LAB_0020c802:
        iVar20 = iVar20 + 1;
        if ((iVar7 >> 2) * -0x55555555 <= iVar20) goto LAB_0020c850;
      }
      piVar13 = *(int **)(param_10 + 4);
      if (piVar13 == *(int **)(param_10 + 8)) {
        FUN_0020b04c(param_10);
        piVar25 = (int *)*param_6;
        iVar7 = param_6[1] - (int)piVar25;
        goto LAB_0020c802;
      }
      if (piVar13 != (int *)0x0) {
        iVar7 = piVar14[1];
        iVar8 = piVar14[2];
        *piVar13 = *piVar14;
        piVar13[1] = iVar7;
        piVar13[2] = iVar8;
      }
      iVar20 = iVar20 + 1;
      *(int **)(param_10 + 4) = piVar13 + 3;
      iVar7 = param_6[1] - (int)piVar25;
    } while (iVar20 < (iVar7 >> 2) * -0x55555555);
  }
LAB_0020c850:
  iVar7 = piVar25[1];
  iVar20 = piVar25[2];
  *param_2 = *piVar25;
  param_2[1] = iVar7;
  param_2[2] = iVar20;
  return param_2;
}

