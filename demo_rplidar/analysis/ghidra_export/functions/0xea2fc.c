
/* WARNING: Type propagation algorithm not settling */

int FUN_000ea2fc(int *param_1,int *param_2,int param_3,int param_4,int *param_5,int *param_6,
                int *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  float *pfVar28;
  int *piVar29;
  int *piVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  int *piVar34;
  int *piVar35;
  int iVar36;
  float *pfVar37;
  int iVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  int iVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  bool bVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  longlong lVar51;
  int local_dc;
  int local_c0;
  float *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int local_a0;
  int local_78;
  uint local_74;
  uint local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  
  piVar29 = (int *)(param_2);
  if ((int)param_1 <= (int)param_2) {
    piVar29 = (int *)(param_1);
  }
  local_3c = 0;
  local_38 = 0;
  local_58 = param_3;
  local_54 = (int *)(param_1);
  local_50 = (int *)(param_2);
  local_4c = param_3;
  local_48 = param_4;
  local_44 = (int *)(param_2);
  local_34 = param_4;
  if ((int)piVar29 < 0x11) {
    local_a0 = FUN_000e845c((int *)(&local_58),(int *)(param_5),(int *)(param_6));
  }
  else {
    piVar21 = (int *)((int *)(((int)piVar29 >> 7) * 0x10));
    iVar38 = 0;
    if ((int)piVar21 < 8) {
      piVar21 = (int *)((int *)&DAT_00000008);
    }
    *param_6 = 0;
    if ((int)param_7 <= (int)piVar21) {
      piVar21 = (int *)(param_7);
    }
    local_b4 = (int *)(param_5);
    local_a0 = -1;
    local_ac = (int *)(piVar29);
    do {
      iVar10 = local_34;
      iVar20 = local_58;
      iVar22 = local_34 * iVar38;
      piVar23 = (int *)(local_ac);
      if ((int)piVar21 <= (int)local_ac) {
        piVar23 = (int *)(piVar21);
      }
      iVar36 = iVar38 + (int)piVar23;
      iVar18 = iVar38 + iVar22;
      iVar32 = local_34 * iVar36;
      piVar24 = (int *)((int *)(((int)param_1 - (int)piVar29) + (int)local_ac));
      iVar42 = 0xea3cb;
      iVar11 = FUN_000ea2fc((int *)(piVar24),(int *)(piVar23),(int)(local_58 + iVar18 * 4),(int)(param_4),(int *)(local_b4),(int *)(&local_78),
                            (int *)((int *)&DAT_00000010));
      piVar25 = (int *)((int *)((int)piVar24 - (int)piVar23));
      piVar26 = (int *)((int *)((int)local_ac - (int)piVar23));
      bVar47 = iVar11 == 0;
      if (-1 < iVar11) {
        bVar47 = local_a0 == -1;
      }
      if (bVar47) {
        local_a0 = iVar38 + iVar11;
      }
      *param_6 = *param_6 + local_78;
      if (iVar38 < iVar36) {
        piVar30 = (int *)((int *)(iVar20 + iVar38 * 4));
        piVar27 = (int *)(local_b4);
        piVar19 = (int *)(param_6);
        do {
          iVar11 = *piVar27;
          if (0 < iVar38) {
            iVar42 = 0;
            piVar19 = (int *)(piVar30);
          }
          piVar35 = (int *)(piVar27 + 1);
          *piVar27 = iVar38 + iVar11;
          if (0 < iVar38) {
            piVar27 = (int *)((int *)((iVar38 + iVar11) * 4 + iVar20));
            do {
              iVar11 = *piVar19;
              iVar42 = iVar42 + 1;
              *piVar19 = *piVar27;
              piVar19 = (int *)(piVar19 + iVar10);
              *piVar27 = iVar11;
              piVar27 = (int *)(piVar27 + iVar10);
            } while (iVar42 != iVar38);
          }
          piVar30 = (int *)(piVar30 + 1);
          piVar27 = (int *)(piVar35);
        } while (param_5 + iVar36 != piVar35);
        if (piVar25 != (int *)0x0) {
          iVar11 = iVar20 + iVar32 * 4;
          piVar33 = (int *)((int *)(iVar38 * 4 + iVar11));
          piVar27 = (int *)(local_b4);
          do {
            piVar34 = (int *)(piVar27 + 1);
            if (0 < (int)piVar26) {
              piVar30 = (int *)((int *)0x0);
              piVar19 = (int *)(piVar33);
            }
            if (0 < (int)piVar26) {
              piVar27 = (int *)((int *)(*piVar27 * 4 + iVar11));
              do {
                iVar42 = *piVar19;
                piVar30 = (int *)((int *)((int)piVar30 + 1));
                *piVar19 = *piVar27;
                piVar19 = (int *)(piVar19 + iVar10);
                *piVar27 = iVar42;
                piVar27 = (int *)(piVar27 + iVar10);
              } while (piVar26 != piVar30);
            }
            piVar33 = (int *)(piVar33 + 1);
            piVar27 = (int *)(piVar34);
          } while (piVar35 != piVar34);
          goto LAB_000ea49e;
        }
      }
      else if (piVar25 != (int *)0x0) {
LAB_000ea49e:
        local_74 = 0;
        local_70 = 0;
        DataMemoryBarrier(0x1b);
        local_6c = (int *)(piVar23);
        local_68 = (int *)(piVar26);
        local_64 = (int *)(piVar23);
        if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&DAT_004a58f4), iVar11 != 0)) {
          DAT_004a58f8 = 0x4000;
          DAT_004a58fc = 0x80000;
          DAT_004a5900 = 0x80000;
          __cxa_guard_release(&DAT_004a58f4);
        }
        piVar27 = (int *)(local_64);
        piVar19 = (int *)(local_6c);
        iVar11 = DAT_004a5900;
        uVar9 = DAT_004a58fc;
        uVar31 = DAT_004a58f8;
        piVar30 = (int *)(local_6c);
        if ((int)local_6c < (int)local_64) {
          piVar30 = (int *)(local_64);
        }
        if ((int)piVar30 < (int)piVar26) {
          piVar30 = (int *)(piVar26);
        }
        piVar35 = (int *)(piVar27);
        if ((int)piVar30 < 0x30) {
          local_c0 = (int)local_64 * (int)local_6c;
LAB_000ea82a:
          piVar35 = (int *)(piVar27);
        }
        else {
          iVar42 = DAT_004a58f8 - 0x10;
          piVar30 = (int *)((int *)(iVar42 / 0x50 & 0xfffffff8));
          if ((int)piVar30 < 1) {
            if (1 < (int)local_64) {
              uVar14 = 0x30000;
              piVar30 = (int *)((int *)0x1);
              local_64 = (int *)((int *)0x1);
              iVar13 = 0x10;
              goto LAB_000ea552;
            }
            iVar13 = (int)local_64 << 4;
            uVar14 = __aeabi_uidiv(0x180000,(int)local_64 << 3);
            piVar30 = (int *)((int *)0x1);
          }
          else if ((int)piVar30 < (int)local_64) {
            lVar51 = __aeabi_idivmod((int)local_64,(int)piVar30);
            iVar13 = (int)((ulonglong)lVar51 >> 0x20);
            if (iVar13 == 0) {
              iVar13 = (int)piVar30 << 4;
              uVar14 = __aeabi_uidiv(0x180000,(int)piVar30 << 3);
              local_64 = (int *)(piVar30);
            }
            else {
              iVar12 = __aeabi_idiv((int)piVar27,(int)piVar30);
              iVar13 = __aeabi_idiv((int)piVar30 + (-1 - iVar13),(iVar12 + 1) * 8);
              piVar35 = (int *)(piVar30 + iVar13 * -2);
              iVar13 = (int)piVar35 * 0x10;
              uVar14 = __aeabi_uidiv(0x180000,(int)piVar35 * 8);
              local_64 = (int *)(piVar35);
            }
LAB_000ea552:
            piVar35 = (int *)(local_64);
          }
          else {
            iVar13 = (int)local_64 << 4;
            uVar14 = __aeabi_uidiv(0x180000,(int)local_64 << 3);
          }
          local_c0 = (int)piVar19 * (int)piVar35;
          uVar15 = iVar42 + local_c0 * -4;
          if ((int)uVar15 < iVar13) {
            uVar15 = __aeabi_uidiv(0x480000,(int)piVar30 << 4);
          }
          else {
            uVar15 = __aeabi_uidiv(uVar15,(int)piVar35 << 2);
          }
          if ((int)uVar15 <= (int)uVar14) {
            uVar14 = uVar15;
          }
          if ((int)piVar26 <= (int)(uVar14 & 0xfffffffc)) {
            if (piVar35 == piVar27) {
              iVar42 = (int)piVar35 * (int)piVar26 * 4;
              piVar30 = (int *)(piVar19);
              if (0x400 < iVar42) {
                if (iVar42 < 0x8001 && iVar11 != 0) {
                  if (0x23f < (int)piVar19) {
                    piVar30 = (int *)((int *)0x240);
                  }
                  uVar31 = uVar9;
                }
                else {
                  uVar31 = 0x180000;
                }
              }
              piVar33 = (int *)((int *)__aeabi_uidiv(uVar31,(int)piVar35 * 0xc));
              if ((int)piVar33 <= (int)piVar30) {
                piVar30 = (int *)(piVar33);
              }
              if (piVar30 == (int *)0x0) goto LAB_000ea82a;
              lVar51 = __aeabi_idivmod((int)piVar19,(int)piVar30);
              iVar11 = (int)((ulonglong)lVar51 >> 0x20);
              if (iVar11 != 0) {
                iVar42 = __aeabi_idiv((int)piVar19,(int)piVar30);
                iVar11 = __aeabi_idiv((int)piVar30 - iVar11,iVar42 + 1);
                piVar30 = (int *)((int *)((int)piVar30 - iVar11));
              }
              local_c0 = (int)piVar30 * (int)piVar27;
              local_6c = (int *)(piVar30);
            }
          }
        }
        local_5c = (int)piVar35 * (int)local_68;
        local_dc = iVar20 + (iVar38 + iVar32) * 4;
        local_60 = local_c0;
        FUN_000e90e8((uint)((uint)piVar23),(uint)((uint)piVar26),(int)(iVar20 + iVar18 * 4),(int)(iVar10),(int)(local_dc),(uint)(iVar10),
                     (uint *)(&local_74));
        if (local_74 != 0) {
          free(*(void **)(local_74 - 4));
        }
        if (local_70 != 0) {
          free(*(void **)(local_70 - 4));
        }
        uVar31 = (uint)((int)piVar24 + (int)piVar26 < 0x14);
        pfVar28 = (float *)((float *)(iVar20 + (iVar36 + iVar22) * 4));
        if ((int)piVar23 < 1) {
          uVar31 = 0;
        }
        local_b8 = (float *)((float *)(iVar20 + (iVar36 + iVar32) * 4));
        if (uVar31 == 0) {
          if ((piVar23 != (int *)0x0) && (piVar26 != (int *)0x0)) {
            local_74 = uVar31;
            local_70 = uVar31;
            local_6c = (int *)(piVar25);
            local_68 = (int *)(piVar26);
            local_64 = (int *)(piVar23);
            FUN_000e88d8((uint *)((uint *)&local_64),(uint *)((uint *)&local_6c),(uint *)((uint *)&local_68),(int)(1));
            local_60 = (int)local_64 * (int)local_6c;
            local_5c = (int)local_64 * (int)local_68;
            FUN_000e9fdc(-1.0,(uint)((uint)piVar25),(uint)((uint)piVar26),(uint)((uint)piVar23),(int)((int)pfVar28),(int)(iVar10),(int)(local_dc)
                         ,(int)(iVar10),(int)((int)local_b8),(int)(iVar10),(uint *)(&local_74));
            if (local_74 != 0) {
              free(*(void **)(local_74 - 4));
            }
            if (local_70 != 0) {
              free(*(void **)(local_70 - 4));
            }
          }
        }
        else if ((0 < (int)piVar26) && (0 < (int)piVar25)) {
          local_b0 = (int *)((int *)0x0);
          local_dc = local_dc + 0x48;
          do {
            piVar24 = (int *)((int *)0x0);
            pfVar37 = (float *)(pfVar28);
            pfVar39 = (float *)(local_b8);
            do {
              fVar50 = *pfVar37 * *(float *)(local_dc + -0x48);
              if (piVar23 != (int *)0x1) {
                if ((int)piVar23 < 10) {
                  iVar20 = 1;
                }
                else {
                  pfVar16 = (float *)(pfVar37 + iVar10);
                  pfVar17 = (float *)(pfVar37 + iVar10 * 4);
                  iVar20 = 1;
                  iVar22 = local_dc;
                  do {
                    fVar49 = *pfVar16;
                    pfVar43 = (float *)(pfVar16 + iVar10);
                    pfVar1 = (float *)((float *)(iVar22 + -0x44));
                    pfVar40 = (float *)(pfVar16 + iVar10 * 4);
                    pfVar44 = (float *)(pfVar16 + iVar10 * 2);
                    pfVar2 = (float *)((float *)(iVar22 + -0x40));
                    iVar20 = iVar20 + 8;
                    pfVar45 = (float *)(pfVar17 + iVar10 * 2);
                    pfVar3 = (float *)((float *)(iVar22 + -0x3c));
                    pfVar4 = (float *)((float *)(iVar22 + -0x38));
                    fVar48 = *pfVar17;
                    pfVar41 = (float *)(pfVar16 + iVar10 * 6);
                    pfVar5 = (float *)((float *)(iVar22 + -0x34));
                    pfVar16 = (float *)(pfVar16 + iVar10 * 8);
                    pfVar46 = (float *)(pfVar17 + iVar10 * 4);
                    pfVar17 = (float *)(pfVar17 + iVar10 * 8);
                    pfVar6 = (float *)((float *)(iVar22 + -0x30));
                    pfVar7 = (float *)((float *)(iVar22 + -0x2c));
                    pfVar8 = (float *)((float *)(iVar22 + -0x28));
                    HintPreloadData(iVar22);
                    iVar22 = iVar22 + 0x20;
                    fVar50 = fVar50 + fVar49 * *pfVar1 + *pfVar43 * *pfVar2 + *pfVar44 * *pfVar3 +
                             *pfVar4 * fVar48 + *pfVar40 * *pfVar5 + *pfVar45 * *pfVar6 +
                             *pfVar41 * *pfVar7 + *pfVar46 * *pfVar8;
                  } while (((int)piVar23 - 10U & 0xfffffff8) + 9 != iVar20);
                }
                pfVar17 = (float *)((float *)(local_dc + -0x48 + iVar20 * 4));
                pfVar16 = (float *)(pfVar37 + iVar20 * iVar10);
                do {
                  fVar49 = *pfVar16;
                  iVar20 = iVar20 + 1;
                  fVar48 = *pfVar17;
                  pfVar17 = (float *)(pfVar17 + 1);
                  pfVar16 = (float *)(pfVar16 + iVar10);
                  fVar50 = fVar50 + fVar48 * fVar49;
                } while (iVar20 < (int)piVar23);
              }
              piVar24 = (int *)((int *)((int)piVar24 + 1));
              pfVar37 = (float *)(pfVar37 + 1);
              *pfVar39 = *pfVar39 - fVar50;
              pfVar39 = (float *)(pfVar39 + 1);
            } while (piVar25 != piVar24);
            local_b8 = (float *)(local_b8 + iVar10);
            local_b0 = (int *)((int *)((int)local_b0 + 1));
            local_dc = local_dc + iVar10 * 4;
          } while (piVar26 != local_b0);
        }
      }
      iVar38 = iVar38 + (int)piVar21;
      local_ac = (int *)((int *)((int)local_ac - (int)piVar21));
      local_b4 = (int *)(local_b4 + (int)piVar21);
    } while (iVar38 < (int)piVar29);
  }
  return local_a0;
}

