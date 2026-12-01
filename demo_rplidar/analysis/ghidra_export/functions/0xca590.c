/* REVIEW(float-cast): pcode has 13 int->float and 62 float->int reinterpret casts; rewrote 20 and 68 */

void FUN_000ca590(float param_1,int *param_2,int *param_3,float *param_4,int param_5,char param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float fVar19;
  uint va0;
  undefined4 *puVar20;
  uint uVar21;
  size_t __n;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  longlong lVar31;
  float *local_98;
  float *local_94;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  void *local_60;
  float *local_5c;
  float *local_58;
  void *local_54;
  float *local_50;
  float *local_4c;
  
  iVar13 = *param_2;
  iVar18 = param_2[1];
  pfVar1 = (float *)((float *)(iVar18 - iVar13 >> 3));
  pfVar5 = (float *)(param_4);
  if (0 < (int)pfVar1) {
    fVar27 = 0.0;
    if ((int)pfVar1 < 5) {
      pfVar5 = (float *)((float *)0x0);
      iVar8 = 0;
    }
    else {
      iVar22 = 0x18;
      pfVar16 = (float *)((float *)0x1);
      pfVar5 = (float *)((float *)0x0);
      iVar3 = iVar13 + 0x6c;
      do {
        iVar14 = (int)pfVar16 << 3;
        iVar7 = iVar22 + -8;
        if (pfVar16 == pfVar1) {
          iVar14 = 0;
        }
        pfVar16 = (float *)(pfVar16 + 1);
        if ((float *)((int)pfVar5 + 2) == pfVar1) {
          iVar7 = 0;
        }
        iVar15 = iVar22;
        if ((float *)((int)pfVar5 + 3) == pfVar1) {
          iVar15 = 0;
        }
        pfVar5 = (float *)(pfVar5 + 1);
        iVar22 = iVar22 + 0x20;
        iVar8 = (int)pfVar5 * 8;
        iVar23 = iVar8;
        if (pfVar5 == pfVar1) {
          iVar23 = 0;
        }
        HintPreloadData(iVar3);
        fVar27 = fVar27 + (BITCAST(float, *(undefined8 *)(iVar14 + iVar13)) - *(float *)(iVar3 + -0x6c)) *
                          (BITCAST(float, ((ulonglong)*(undefined8 *)(iVar14 + iVar13) >> 0x20)) +
                          *(float *)(iVar3 + -0x68)) +
                 (*(float *)(iVar3 + -0x60) + ((float *)(iVar7 + iVar13))[1]) *
                 (*(float *)(iVar7 + iVar13) - *(float *)(iVar3 + -100)) +
                 (*(float *)(iVar3 + -0x58) + ((float *)(iVar15 + iVar13))[1]) *
                 (*(float *)(iVar15 + iVar13) - *(float *)(iVar3 + -0x5c)) +
                 (*(float *)(iVar3 + -0x50) + ((float *)(iVar23 + iVar13))[1]) *
                 (*(float *)(iVar23 + iVar13) - *(float *)(iVar3 + -0x54));
        iVar3 = iVar3 + 0x20;
      } while ((int)pfVar16 < (int)((int)pfVar1 + -3));
    }
    pfVar16 = (float *)((float *)(iVar8 + iVar13));
    do {
      pfVar5 = (float *)((float *)((int)pfVar5 + 1));
      iVar8 = (8 - iVar13) + (int)pfVar16;
      if (pfVar1 == pfVar5) {
        iVar8 = 0;
      }
      fVar27 = fVar27 + (*(float *)(iVar8 + iVar13) - *pfVar16) *
                        (pfVar16[1] + ((float *)(iVar8 + iVar13))[1]);
      pfVar16 = (float *)(pfVar16 + 2);
    } while ((int)pfVar5 < (int)pfVar1);
    if (0.0 < fVar27) goto LAB_000ca6c8;
  }
  param_1 = -param_1;
LAB_000ca6c8:
  local_6c = (float *)((float *)0x0);
  local_68 = (float *)((float *)0x0);
  local_64 = (float *)((float *)0x0);
  if (iVar13 == iVar18) {
    pfVar1 = (float *)((float *)0x0);
  }
  else {
    pfVar1 = (float *)((float *)0x0);
    iVar13 = iVar13 + 0x18;
    pfVar16 = (float *)((float *)0x0);
    pfVar5 = (float *)((float *)0x0);
    do {
      while (pfVar1 == pfVar16) {
        uVar21 = (int)pfVar16 - (int)pfVar5 >> 3;
        if (uVar21 == 0) {
          uVar21 = 8;
LAB_000ca72a:
          pfVar2 = (float *)(operator_new(uVar21));
          pfVar1 = (float *)((float *)(uVar21 + (int)pfVar2));
          pfVar17 = (float *)(pfVar2 + 2);
        }
        else {
          if ((CARRY4(uVar21,uVar21)) || (0x1fffffff < uVar21 * 2)) {
            uVar21 = 0xfffffff8;
            goto LAB_000ca72a;
          }
          pfVar17 = (float *)((float *)&DAT_00000008);
          pfVar2 = (float *)((float *)0x0);
          pfVar1 = (float *)((float *)0x0);
          if (uVar21 * 2 != 0) {
            uVar21 = uVar21 << 4;
            goto LAB_000ca72a;
          }
        }
        puVar20 = (undefined4 *)((undefined4 *)((int)pfVar2 + ((int)pfVar16 - (int)pfVar5)));
        uVar9 = *(undefined4 *)(iVar13 + -0x14);
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = *(undefined4 *)(iVar13 + -0x18);
          puVar20[1] = uVar9;
        }
        if (pfVar16 != pfVar5) {
          pfVar17 = (float *)(pfVar2);
          pfVar10 = (float *)(pfVar5);
          do {
            if (pfVar17 != (float *)0x0) {
              *pfVar17 = *pfVar10;
              pfVar17[1] = pfVar10[1];
            }
            pfVar10 = (float *)(pfVar10 + 2);
            pfVar17 = (float *)(pfVar17 + 2);
          } while (pfVar10 != pfVar16);
          pfVar17 = (float *)((float *)(((int)pfVar10 - (int)(pfVar5 + 2) & 0xfffffff8U) + 0x10 + (int)pfVar2))
          ;
        }
        pfVar16 = (float *)(pfVar17);
        if (pfVar5 != (float *)0x0) {
          operator_delete(pfVar5);
        }
        iVar8 = iVar13 + -0x10;
        iVar13 = iVar13 + 8;
        pfVar5 = (float *)(pfVar2);
        if (iVar18 == iVar8) goto LAB_000ca798;
      }
      HintPreloadData(iVar13);
      fVar27 = *(float *)(iVar13 + -0x14);
      if (pfVar16 != (float *)0x0) {
        *pfVar16 = *(float *)(iVar13 + -0x18);
        pfVar16[1] = fVar27;
      }
      iVar8 = iVar13 + -0x10;
      pfVar16 = (float *)(pfVar16 + 2);
      iVar13 = iVar13 + 8;
    } while (iVar18 != iVar8);
LAB_000ca798:
    fVar27 = BITCAST(float, ((int)pfVar16 - (int)pfVar5 >> 3));
    local_60 = (void *)((void *)0x0);
    local_5c = (float *)((float *)0x0);
    local_58 = (float *)((float *)0x0);
    local_54 = (void *)((void *)0x0);
    local_50 = (float *)((float *)0x0);
    local_4c = (float *)((float *)0x0);
    pfVar1 = (float *)(pfVar5);
    if (0 < BITCAST(int, fVar27)) {
      fVar4 = 0.0;
      pfVar16 = (float *)(pfVar5);
      do {
        while( true ) {
          fVar19 = fVar4;
          if (fVar19 == BITCAST(float, (BITCAST(int, fVar27) + -1))) {
            fVar4 = 0.0;
          }
          else {
            fVar4 = BITCAST(float, (BITCAST(int, fVar19) + 1));
            if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,BITCAST(int, fVar4),BITCAST(int, fVar27));
            }
          }
          if (fVar19 == fVar27) {
                    /* WARNING: Subroutine does not return */
            std____throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                       BITCAST(int, fVar19),BITCAST(int, fVar19));
          }
          local_70 = (pfVar5 + BITCAST(int, fVar4) * 2)[1] - pfVar16[1];
          local_74 = pfVar5[BITCAST(int, fVar4) * 2] - *pfVar16;
          if (local_5c == local_58) {
            FUN_000ca500((int *)((int *)&local_60),(undefined4 *)(&local_74));
          }
          else {
            if (local_5c != (float *)0x0) {
              *local_5c = local_74;
              local_5c[1] = local_70;
            }
            local_5c = (float *)(local_5c + 2);
          }
          fVar4 = BITCAST(float, ((int)local_5c - (int)local_60 >> 3));
          if (BITCAST(uint, fVar4) <= BITCAST(uint, fVar19)) {
                    /* WARNING: Subroutine does not return */
            std____throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                       BITCAST(int, fVar19),BITCAST(int, fVar4));
          }
          pfVar2 = (float *)((float *)((int)local_60 + BITCAST(int, fVar19) * 8));
          fVar25 = pfVar2[1];
          fVar28 = *pfVar2;
          fVar4 = fVar25 * fVar25 + fVar28 * fVar28;
          if (fVar4 < 0.0) {
            sqrtf(fVar4);
            fVar25 = BITCAST(float, ((int)local_5c - (int)local_60 >> 3));
            if (BITCAST(uint, fVar25) <= BITCAST(uint, fVar19)) {
                    /* WARNING: Subroutine does not return */
              std____throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,BITCAST(int, fVar19),BITCAST(int, fVar25));
            }
            pfVar2 = (float *)((float *)(BITCAST(int, fVar19) * 8 + (int)local_60));
            fVar28 = *pfVar2;
            fVar25 = pfVar2[1];
          }
          local_74 = (1.0 / SQRT(fVar4)) * fVar28;
          local_70 = (1.0 / SQRT(fVar4)) * fVar25;
          if (local_50 == local_4c) break;
          if (local_50 != (float *)0x0) {
            *local_50 = local_74;
            local_50[1] = local_70;
          }
          local_50 = (float *)(local_50 + 2);
          pfVar16 = (float *)(pfVar16 + 2);
          fVar4 = BITCAST(float, (BITCAST(int, fVar19) + 1));
          if (BITCAST(float, (BITCAST(int, fVar19) + 1)) == fVar27) goto LAB_000ca8b4;
        }
        FUN_000ca500((int *)((int *)&local_54),(undefined4 *)(&local_74));
        pfVar16 = (float *)(pfVar16 + 2);
        fVar4 = BITCAST(float, (BITCAST(int, fVar19) + 1));
      } while (BITCAST(float, (BITCAST(int, fVar19) + 1)) != fVar27);
LAB_000ca8b4:
      pfVar2 = (float *)(pfVar5 + 5);
      local_98 = (float *)((float *)0x0);
      pfVar16 = (float *)((float *)0x0);
      local_94 = (float *)((float *)0x0);
      fVar4 = 0.0;
      fVar25 = BITCAST(float, (BITCAST(int, fVar27) + -1));
      fVar28 = 0.0;
      do {
        fVar6 = BITCAST(float, ((int)local_50 - (int)local_54 >> 3));
        if (BITCAST(uint, fVar6) <= BITCAST(uint, fVar25)) {
                    /* WARNING: Subroutine does not return */
          std____throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     BITCAST(int, fVar25),BITCAST(int, fVar6));
        }
        pfVar17 = (float *)((float *)((int)local_54 + BITCAST(int, fVar25) * 8));
        if (BITCAST(uint, fVar6) <= BITCAST(uint, fVar28)) {
                    /* WARNING: Subroutine does not return */
          std____throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     BITCAST(int, fVar28),BITCAST(int, fVar6));
        }
        pfVar10 = (float *)((float *)((int)local_54 + BITCAST(int, fVar28) * 8));
        fVar29 = pfVar17[1];
        fVar6 = *pfVar17;
        fVar26 = *pfVar10;
        fVar24 = pfVar10[1];
        fVar25 = fVar6 * fVar24 - fVar29 * fVar26;
        if (ABS(fVar25) < 1e-05) {
          if (param_6 != '\0') {
            fVar26 = -(fVar29 * param_1);
            fVar25 = param_1 * fVar6;
            goto joined_r0x000ca8f0;
          }
        }
        else {
          fVar25 = param_1 / fVar25;
          fVar26 = (fVar26 - fVar6) * fVar25;
          fVar25 = (fVar24 - fVar29) * fVar25;
joined_r0x000ca8f0:
          local_74 = fVar4;
          local_70 = fVar4;
          if (param_4 == (float *)0x0) {
            fVar6 = ABS(param_1) + ABS(param_1);
            pfVar17 = (float *)(local_94);
            if ((fVar6 < ABS(fVar26)) || (fVar6 < ABS(fVar25))) {
              fVar24 = BITCAST(float, ((int)local_68 - (int)local_6c >> 3));
              if (pfVar16 == local_98) {
                __n = (int)pfVar16 - (int)local_94;
                uVar21 = (int)__n >> 3;
                if (uVar21 == 0) {
                  local_98 = (float *)((float *)0x8);
LAB_000cad9a:
                  pfVar17 = (float *)(operator_new((uint)local_98));
                  local_98 = (float *)((float *)((int)local_98 + (int)pfVar17));
                }
                else {
                  if ((CARRY4(uVar21,uVar21)) || (0x1fffffff < uVar21 * 2)) {
                    local_98 = (float *)((float *)0xfffffff8);
                    goto LAB_000cad9a;
                  }
                  if (uVar21 * 2 != 0) {
                    local_98 = (float *)((float *)(uVar21 << 4));
                    goto LAB_000cad9a;
                  }
                  pfVar17 = (float *)((float *)0x0);
                  local_98 = (float *)((float *)0x0);
                }
                if ((undefined1 *)((int)pfVar17 + __n) != (undefined1 *)0x0) {
                  *(float *)((int)pfVar17 + __n) = fVar28;
                  *(float *)((undefined1 *)((int)pfVar17 + __n) + 4) = fVar24;
                }
                if (uVar21 == 0) {
                  pfVar16 = (float *)((float *)(__n + 8 + (int)pfVar17));
                  if (local_94 == (float *)0x0) goto LAB_000ca9f4;
                }
                else {
                  pfVar17 = (float *)(memmove(pfVar17,local_94,__n));
                  pfVar16 = (float *)((float *)(__n + 8 + (int)pfVar17));
                }
                operator_delete(local_94);
              }
              else {
                if (pfVar16 != (float *)0x0) {
                  *pfVar16 = fVar28;
                  pfVar16[1] = fVar24;
                }
                pfVar16 = (float *)(pfVar16 + 2);
              }
            }
LAB_000ca9f4:
            local_94 = (float *)(pfVar17);
            if (fVar6 < ABS(fVar26)) {
              if (fVar26 <= 0.0) {
                fVar26 = -fVar6;
              }
              else {
                fVar26 = fVar6;
              }
            }
            if (fVar6 < ABS(fVar25)) {
              if (fVar25 <= 0.0) {
                fVar25 = -fVar6;
              }
              else {
                fVar25 = fVar6;
              }
            }
            if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar28)) {
                    /* WARNING: Subroutine does not return */
              std____throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,BITCAST(int, fVar28),BITCAST(int, fVar27));
            }
            local_74 = pfVar2[-5] + fVar26;
            local_70 = pfVar2[-4] + fVar25;
            HintPreloadData(pfVar2);
            if (local_68 != local_64) goto LAB_000ca91a;
          }
          else {
            if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar28)) {
                    /* WARNING: Subroutine does not return */
              std____throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,BITCAST(int, fVar28),BITCAST(int, fVar27));
            }
            local_74 = pfVar2[-5] + fVar26;
            local_70 = pfVar2[-4] + fVar25;
            if (local_68 != local_64) {
LAB_000ca91a:
              if (local_68 != (float *)0x0) {
                *local_68 = local_74;
                local_68[1] = local_70;
              }
              local_68 = (float *)(local_68 + 2);
              goto joined_r0x000ca930;
            }
          }
          FUN_000ca500((int *)((int *)&local_6c),(undefined4 *)(&local_74));
        }
joined_r0x000ca930:
        if (BITCAST(int, fVar19) + 1 == BITCAST(int, fVar28) + 1) {
          if ((param_5 == 0) || (local_94 == pfVar16)) {
            pfVar16 = (float *)((float *)*param_3);
            param_3[1] = (int)pfVar16;
            if (local_68 != local_6c) goto LAB_000cacd8;
            goto LAB_000cad1a;
          }
          fVar4 = *local_94;
          fVar19 = local_94[1];
          if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar4)) goto LAB_000caeca;
          uVar30 = *(undefined8 *)(pfVar5 + BITCAST(int, fVar4) * 2);
          lVar31 = __aeabi_idivmod(BITCAST(int, fVar4) + 1,BITCAST(int, fVar27));
          fVar4 = BITCAST(float, ((ulonglong)lVar31 >> 0x20));
          if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar4)) goto LAB_000caeb2;
          iVar13 = 0;
          pfVar2 = (float *)(local_94 + 4);
          goto LAB_000cab26;
        }
        pfVar2 = (float *)(pfVar2 + 2);
        fVar25 = fVar28;
        fVar28 = BITCAST(float, (BITCAST(int, fVar28) + 1));
      } while( true );
    }
  }
  local_4c = (float *)((float *)0x0);
  local_50 = (float *)((float *)0x0);
  local_54 = (void *)((void *)0x0);
  local_58 = (float *)((float *)0x0);
  local_5c = (float *)((float *)0x0);
  local_60 = (void *)((void *)0x0);
  pfVar16 = (float *)((float *)*param_3);
  if (local_6c != local_68) {
    pfVar5 = (float *)((float *)0x0);
  }
  param_3[1] = (int)pfVar16;
  if (local_6c != local_68) {
    local_94 = (float *)(pfVar5);
LAB_000cacd8:
    pfVar2 = (float *)(local_68);
    pfVar17 = (float *)(local_6c);
    while( true ) {
      local_74 = *pfVar17;
      local_70 = pfVar17[1];
      if ((float *)param_3[2] == pfVar16) {
        FUN_0007a854((int *)(param_3),(undefined4 *)(&local_74));
      }
      else {
        if (pfVar16 != (float *)0x0) {
          *pfVar16 = local_74;
          pfVar16[1] = local_70;
        }
        param_3[1] = (int)(pfVar16 + 2);
      }
      pfVar5 = (float *)(pfVar1);
      if (pfVar17 + 2 == pfVar2) break;
      pfVar16 = (float *)((float *)param_3[1]);
      pfVar17 = (float *)(pfVar17 + 2);
    }
LAB_000cad1a:
    pfVar1 = (float *)(pfVar5);
    if (local_94 != (float *)0x0) {
LAB_000cad1e:
      operator_delete(local_94);
      pfVar1 = (float *)(pfVar5);
    }
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  if (pfVar1 != (float *)0x0) {
    operator_delete(pfVar1);
  }
  return;
LAB_000cab26:
  uVar11 = BITCAST(int, fVar19) + iVar13;
  uVar21 = (int)local_68 - (int)local_6c >> 3;
  fVar28 = BITCAST(float, ((ulonglong)uVar30 >> 0x20));
  fVar25 = (pfVar5 + BITCAST(int, fVar4) * 2)[1] - fVar28;
  fVar19 = BITCAST(float, uVar30) - pfVar5[BITCAST(int, fVar4) * 2];
  fVar4 = -(fVar25 * BITCAST(float, uVar30)) + -(fVar19 * fVar28);
  if (uVar21 <= uVar11) {
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar11,
               uVar21);
  }
  pfVar17 = (float *)(local_6c + uVar11 * 2);
  fVar28 = fVar19 * fVar19;
  fVar6 = fVar19 * (fVar25 + fVar25);
  fVar24 = fVar25 * fVar25;
  local_80 = (((fVar24 - fVar28) * pfVar17[1] - fVar6 * *pfVar17) - (fVar19 + fVar19) * fVar4) /
             (fVar28 + fVar24);
  local_84 = (((fVar28 - fVar24) * *pfVar17 - fVar6 * pfVar17[1]) - fVar4 * (fVar25 + fVar25)) /
             (fVar28 + fVar24);
  if ((int)uVar11 < 1) {
    pfVar10 = (float *)(local_68 + -2);
  }
  else {
    va0 = uVar11 - 1;
    if (uVar21 <= va0) {
                    /* WARNING: Subroutine does not return */
      std____throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",va0,
                 uVar21);
    }
    pfVar10 = (float *)(local_6c + va0 * 2);
  }
  if (uVar11 == uVar21 - 1) {
    pfVar12 = (float *)(local_6c);
  }
  else {
    uVar11 = uVar11 + 1;
    if (uVar21 <= uVar11) {
                    /* WARNING: Subroutine does not return */
      std____throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar11,
                 uVar21);
    }
    pfVar12 = (float *)(local_6c + uVar11 * 2);
  }
  fVar25 = pfVar17[1] - pfVar10[1];
  fVar19 = *pfVar17 - *pfVar10;
  fVar4 = fVar19 * (pfVar12[1] - local_80) - (*pfVar12 - local_84) * fVar25;
  if ((1e-06 < fVar4) || (fVar4 < -1e-06)) {
    fVar6 = *pfVar10 - local_84;
    fVar24 = pfVar10[1] - local_80;
    fVar28 = ((*pfVar12 - local_84) * fVar24 - (pfVar12[1] - local_80) * fVar6) / fVar4;
    if ((1.0 < fVar28) ||
       (((fVar28 < 0.0 || (fVar4 = (fVar19 * fVar24 - fVar25 * fVar6) / fVar4, 1.0 < fVar4)) ||
        (fVar4 < 0.0)))) goto LAB_000caab8;
    if (local_68 != pfVar17 || local_68 == local_64) {
      if (local_68 != local_64) {
        local_7c = local_84;
        local_78 = local_80;
        FUN_000c9f40((undefined4 *)(&local_6c),(undefined4 *)(pfVar17),(undefined4 *)(&local_7c));
        goto joined_r0x000caca6;
      }
      goto LAB_000cad7c;
    }
    local_68[1] = local_80;
    *local_68 = local_84;
    local_68 = (float *)(local_68 + 2);
  }
  else {
LAB_000caab8:
    pfVar17 = (float *)(pfVar17 + 2);
    if (local_68 == local_64 || local_68 != pfVar17) {
      if (local_68 == local_64) {
LAB_000cad7c:
        FUN_000c9f40((undefined4 *)(&local_6c),(undefined4 *)(pfVar17),(undefined4 *)(&local_84));
      }
      else {
        local_74 = local_84;
        local_70 = local_80;
        FUN_000c9f40((undefined4 *)(&local_6c),(undefined4 *)(pfVar17),(undefined4 *)(&local_74));
      }
    }
    else {
      if (local_68 != (float *)0x0) {
        local_68[1] = local_80;
        *local_68 = local_84;
      }
      local_68 = (float *)(local_68 + 2);
    }
  }
joined_r0x000caca6:
  if (pfVar16 == pfVar2 + -2) {
    pfVar16 = (float *)((float *)*param_3);
    param_3[1] = (int)pfVar16;
    if (local_6c == local_68) goto LAB_000cad1e;
    goto LAB_000cacd8;
  }
  iVar13 = iVar13 + 1;
  fVar4 = pfVar2[-2];
  HintPreloadData(pfVar2);
  HintPreloadData(pfVar2 + 1);
  fVar19 = pfVar2[-1];
  if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar4)) {
LAB_000caeca:
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
               BITCAST(int, fVar4),BITCAST(int, fVar27));
  }
  pfVar2 = (float *)(pfVar2 + 2);
  uVar30 = *(undefined8 *)(pfVar5 + BITCAST(int, fVar4) * 2);
  lVar31 = __aeabi_idivmod(BITCAST(int, fVar4) + 1,BITCAST(int, fVar27));
  fVar4 = BITCAST(float, ((ulonglong)lVar31 >> 0x20));
  if (BITCAST(uint, fVar27) <= BITCAST(uint, fVar4)) {
LAB_000caeb2:
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
               BITCAST(int, fVar4),BITCAST(int, fVar27));
  }
  goto LAB_000cab26;
}

