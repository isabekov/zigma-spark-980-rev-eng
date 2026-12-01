/* REVIEW(float-cast): pcode has 6 int->float and 0 float->int reinterpret casts; rewrote 7 and 0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidar_vf05(int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  long va0;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  ushort *puVar21;
  byte bVar22;
  bool bVar23;
  bool bVar24;
  byte bVar25;
  uint in_fpscr;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 unaff_d8;
  float fVar30;
  int local_289c;
  undefined1 *puStack_2870;
  int iStack_286c;
  int local_2868;
  undefined1 *puStack_2864;
  int iStack_2860;
  int iStack_285c;
  longlong lStack_2858;
  undefined4 auStack_2850 [2];
  undefined4 auStack_2848 [2];
  undefined4 auStack_2840 [2];
  undefined4 auStack_2838 [2];
  undefined4 auStack_2830 [2];
  char *local_2828;
  char *local_2824;
  char local_2820 [16];
  char acStack_2810 [64];
  undefined1 auStack_27d0 [40];
  undefined1 auStack_27a8 [1400];
  undefined1 auStack_2230 [8];
  undefined1 auStack_2228 [1432];
  float afStack_1c90 [9];
  float afStack_1c6c [360];
  int local_16cc;
  
  prctl(0xf,"ydlidar",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_2810,"renice -16 %d\n",va0);
  system(acStack_2810);
  FUN_0004bc94();
  ceres_24f8a8((undefined4 *)(afStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc"),(undefined4)(0x7e));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar angle=",0xe);
  std__ostream___M_insert_double(0.0);
  ceres_24ff84((undefined4 *)(afStack_1c90));
  printf("ydlidar angle=%f\n",&local_2828,0,0);
  local_2828 = (char *)(local_2820);
  local_2824 = (char *)(&SUB_0000000a);
  builtin_strncpy(local_2820,"/dev/ttyS1",0xb);
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_2828,0,local_2824,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2850),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc"),(undefined4)(0x87));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2850)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_2828,(int)local_2824);
  ceres_24ff84((undefined4 *)(auStack_2850));
  afStack_1c90[1] = 5.60519e-43;
  afStack_1c90[0] = -NAN;
  afStack_1c90[3] = 5.60519e-43;
  afStack_1c90[2] = 0.0;
  afStack_1c90[4] = 0.0;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&local_2828),(undefined4)(0x1c200),(undefined4)(afStack_1c90[0]));
  ceres_24f8a8((undefined4 *)(auStack_2848),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc"),(undefined4)(0x94));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2848)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar serial open success",0x1b);
  ceres_24ff84((undefined4 *)(auStack_2848));
  cVar3 = FUN_000d392c((int)((int)piVar5));
  if (cVar3 == '\0') {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"serial port open failed.",0x18);
    piVar5 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar5[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar5 + 0x18))(piVar5,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    uVar15 = 0xffffffff;
  }
  else {
    lStack_2858 = FUN_0004be44();
    iVar16 = 0;
    memset(afStack_1c6c,0,0x5a0);
    local_16cc = 0;
    bVar2 = false;
    memset(auStack_27d0,0,0x5a0);
    memset(auStack_2230,0,0x5a0);
    bVar25 = *(byte *)(param_1 + 8);
    bVar1 = false;
    local_289c = 0;
LAB_00163bbc:
    if (bVar25 == 0) {
      do {
        iVar17 = 0;
        do {
          iVar6 = FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c3274 + iVar17),(undefined4)(3 - iVar17));
          bVar25 = *(byte *)(param_1 + 8);
          iVar17 = iVar17 + iVar6;
          bVar22 = bVar25;
          if (2 < iVar17) {
            bVar22 = bVar25 | 1;
          }
        } while (bVar22 == 0);
        if (bVar25 == 0) {
          iVar6 = 0;
          do {
            if ((((*(char *)&DAT_004c3274) == -0x56) && (DAT_004c3275 == 'U')) && (DAT_004c3276 < 2)) {
              if (iVar6 == 0) goto LAB_00163c96;
              break;
            }
            (*(ushort *)&DAT_004c3274) = CONCAT11(DAT_004c3276,DAT_004c3275);
            FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c3276),(undefined4)(1));
            iVar6 = iVar6 + 1;
          } while (*(char *)(param_1 + 8) == '\0');
          ceres_24f8a8((undefined4 *)(auStack_2840),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc"),
                       (undefined4)(0xc3));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2840)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
          piVar8 = (int *)((int *)std__ostream__operator(poVar4,iVar6));
          piVar20 = (int *)(*(int **)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 0x7c));
          if (piVar20 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_cast();
          }
          if ((char)piVar20[7] == '\0') {
            std__ctype_char____M_widen_init();
            if (*(code **)(*piVar20 + 0x18) != (code *)&LAB_000260ac_1) {
              (**(code **)(*piVar20 + 0x18))(piVar20,10);
            }
          }
          std__ostream__put((char)piVar8);
          std__ostream__flush();
          ceres_24ff84((undefined4 *)(auStack_2840));
          printf("wasted %d\n",iVar6);
        }
LAB_00163c96:
        iVar6 = FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c3274 + iVar17),(undefined4)(1));
        uVar12 = (uint)DAT_004c3277;
        if (uVar12 - 1 < 0x40) {
          iVar17 = iVar17 + iVar6;
          bVar25 = *(byte *)(param_1 + 8);
          iVar6 = (uVar12 + 5) * 2 - iVar17;
          bVar22 = bVar25;
          if (iVar6 <= iVar17) {
            bVar22 = bVar25 | 1;
          }
          if (bVar22 == 0) {
            do {
              iVar7 = FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c3274 + iVar17),(undefined4)(iVar6));
              bVar25 = *(byte *)(param_1 + 8);
              iVar17 = iVar17 + iVar7;
              bVar22 = bVar25;
              if (iVar6 <= iVar17) {
                bVar22 = bVar25 | 1;
              }
            } while (bVar22 == 0);
            uVar10 = (uint)DAT_004c3277;
          }
          else {
            uVar10 = uVar12;
          }
          uVar11 = 0;
          uVar9 = (uVar10 + 3 >> 1) + 1;
          uVar19 = uVar10 + 4;
          if (uVar10 == 0) {
            uVar11 = (uint)(*(ushort *)&DAT_004c3274);
            uVar10 = 1;
            iVar17 = 0;
LAB_00163e38:
            uVar11 = uVar11 ^ *(ushort *)(&DAT_004c3276 + iVar17);
            if (((uVar10 + 1 <= uVar19) &&
                (uVar11 = uVar11 ^ *(ushort *)(&DAT_004c3278 + iVar17), uVar10 + 2 <= uVar19)) &&
               (uVar11 = uVar11 ^ *(ushort *)((int)&DAT_004c327a + iVar17), uVar10 + 3 <= uVar19)) {
              uVar11 = uVar11 ^ *(ushort *)((int)&DAT_004c327c + iVar17);
            }
          }
          else {
            uVar13 = 0;
            do {
              iVar17 = uVar11 * 4;
              uVar11 = uVar11 + 1;
              uVar13 = uVar13 ^ *(uint *)(&DAT_004c3274 + iVar17);
            } while (uVar11 < uVar9);
            uVar11 = (uVar13 ^ uVar13 >> 0x10) & 0xffff;
            if (uVar10 + 5 != uVar9 * 2) {
              uVar10 = uVar9 * 2 + 1;
              iVar17 = uVar9 * 4;
              uVar11 = uVar11 ^ *(ushort *)(&DAT_004c3274 + uVar9 * 4);
              if (uVar10 <= uVar19) goto LAB_00163e38;
            }
          }
          if ((*(ushort *)&DAT_004c327c) != uVar11) {
            puts("checksum fail");
            puVar18 = (undefined4 *)(auStack_2830);
            ceres_24f8a8((undefined4 *)(puVar18),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc")
                         ,(undefined4)(0x110));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar18)));
            std____ostream_insert_char_std__char_traits_char(poVar4,"checksum fail\n",0xe);
            goto LAB_00163d9c;
          }
          fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)(uint)(*(ushort *)&DAT_004c3278) >> 1,
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar27 = BITCAST(float, VCVT_S32_TO_F32((int)(uint)(*(ushort *)&DAT_004c327a) >> 1,
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar27 = fVar27 * 0.015625 - fVar30 * 0.015625;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar27 < 0.0) {
            fVar27 = fVar27 + 360.0;
          }
          if (uVar12 < 2) {
            if (uVar12 == 0) goto LAB_00163bbc;
          }
          else {
            fVar28 = BITCAST(float, VCVT_S32_TO_F32(uVar12 - 1,(byte)(in_fpscr >> 0x16) & 3));
            fVar27 = fVar27 / fVar28;
          }
          uVar10 = 0;
          puVar21 = (ushort *)(&DAT_004c327e);
          iVar17 = iVar16;
          do {
            fVar29 = BITCAST(float, VCVT_S32_TO_F32(uVar10,(byte)(in_fpscr >> 0x16) & 3));
            iVar6 = (int)(uint)*puVar21 >> 2;
            fVar28 = BITCAST(float, ((ulonglong)unaff_d8 >> 0x20));
            if (iVar6 == 0) {
              fVar28 = 0.0;
            }
            fVar29 = fVar30 * 0.015625 + fVar29 * fVar27 + 270.0 + 0.0;
            if (iVar6 != 0) {
              dVar26 = BITCAST(double, VCVT_S32_TO_F64(iVar6,(byte)(in_fpscr >> 0x16) & 3));
              dVar26 = atan(((155.3 - dVar26) * 21.799999237060547) / (dVar26 * 155.3));
              fVar28 = (float)((dVar26 * 180.0) / 3.141592653589793);
            }
            uVar11 = in_fpscr & 0xfffffff | (uint)(fVar29 < 360.0) << 0x1f;
            uVar9 = uVar11 | (uint)NAN(fVar29) << 0x1c;
            fVar28 = fVar29 + fVar28;
            uVar19 = uVar9;
            if ((byte)(uVar11 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_00163f46;
            do {
              fVar29 = fVar29 - 360.0;
              uVar9 = uVar19 & 0xfffffff;
              uVar11 = uVar9 | (uint)(fVar29 < 360.0) << 0x1f;
              uVar19 = uVar11 | (uint)NAN(fVar29) << 0x1c;
            } while ((byte)(uVar11 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1));
            if (0.0 <= fVar29) goto LAB_00163f5e;
            do {
              fVar29 = fVar29 + 360.0;
LAB_00163f46:
              uVar9 = uVar9 & 0xfffffff;
            } while (fVar29 < 0.0);
            uVar11 = uVar9 | (uint)(fVar28 < 360.0) << 0x1f;
            uVar9 = uVar11 | (uint)NAN(fVar28) << 0x1c;
            if ((byte)(uVar11 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_00163f76;
            do {
              fVar28 = fVar28 - 360.0;
LAB_00163f5e:
              uVar11 = uVar9 & 0xfffffff;
              uVar19 = uVar11 | (uint)(fVar28 < 360.0) << 0x1f;
              uVar9 = uVar19 | (uint)NAN(fVar28) << 0x1c;
            } while ((byte)(uVar19 >> 0x1f) == ((byte)(uVar9 >> 0x1c) & 1));
            while (uVar9 = uVar11, fVar28 < 0.0) {
              fVar28 = fVar28 + 360.0;
LAB_00163f76:
              uVar11 = uVar9 & 0xfffffff;
            }
            iVar16 = (int)fVar29;
            if (local_289c < 0xc9 || iVar17 <= iVar16) {
              local_289c = local_289c + 1;
            }
            else {
              FUN_00163598((int)(param_1),(undefined4 *)(afStack_1c90),(longlong *)(&lStack_2858));
              local_289c = 1;
              memset(afStack_1c6c,0,0x5a0);
              local_16cc = 0;
              iVar6 = (int)(uint)*puVar21 >> 2;
            }
            fVar29 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(uVar9 >> 0x16) & 3));
            fVar29 = fVar29 / 1000.0;
            uVar11 = uVar9 & 0xfffffff | (uint)(fVar29 < 12.0) << 0x1f |
                     (uint)(fVar29 == 12.0) << 0x1e;
            in_fpscr = uVar11 | (uint)NAN(fVar29) << 0x1c;
            bVar25 = (byte)(uVar11 >> 0x18);
            bVar22 = bVar25 >> 7;
            bVar23 = (bool)(bVar25 >> 6 & 1);
            bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
            if (!bVar23 && bVar22 == bVar25) {
              fVar29 = 0.0;
            }
            unaff_d8 = CONCAT44(fVar28,fVar29);
            if (bVar23 || bVar22 != bVar25) {
              uVar9 = uVar9 & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                      (uint)(fVar29 == 0.0) << 0x1e;
              in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
              bVar25 = (byte)(uVar9 >> 0x18);
              bVar22 = bVar25 >> 7;
              bVar23 = (bool)(bVar25 >> 6 & 1);
              bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
              if (bVar23 || bVar22 != bVar25) {
                if (bVar23 || bVar22 != bVar25) goto LAB_00164008;
              }
              else {
                afStack_1c6c[(int)fVar28] = fVar29;
              }
              if (local_16cc < 0x168) {
                afStack_1c90[local_16cc + 0x172] = fVar28;
                afStack_1c90[local_16cc + 0x366] = fVar29;
                local_16cc = local_16cc + 1;
              }
            }
LAB_00164008:
            iVar17 = *(int *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x28) != 0) {
              iVar7 = *(int *)(param_1 + 0x1c) - iVar17;
              for (iVar6 = iVar17; iVar6 < 0; iVar6 = iVar6 + 0x168) {
              }
              if (iVar7 < 0) {
                do {
                    /* WARNING: Do nothing block with infinite loop */
                } while( true );
              }
              iVar6 = iVar16 - iVar6;
              if (iVar6 < 0) {
                iVar6 = iVar6 + 0x168;
              }
              bVar23 = iVar6 <= iVar7;
              if (bVar23) {
                bVar1 = false;
              }
              puVar14 = (undefined1 *)((undefined1 *)0x0);
              if (bVar1) {
                puStack_2870 = (undefined1 *)(auStack_27d0);
                iStack_286c = *(int *)(param_1 + 0x1c);
                local_2868 = iVar17;
                (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&local_2868,&iStack_286c,&puStack_2870)
                ;
                memset(auStack_27d0,0,0x5a0);
                puVar14 = (undefined1 *)(extraout_r3_00);
              }
              uVar9 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                      (uint)(fVar29 == 0.0) << 0x1e;
              in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
              bVar25 = (byte)(uVar9 >> 0x18);
              bVar22 = bVar25 >> 7;
              bVar24 = (bool)(bVar25 >> 6 & 1);
              bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
              if (!bVar24 && bVar22 == bVar25) {
                puVar14 = (undefined1 *)(auStack_27a8 + iVar16 * 4);
              }
              bVar1 = bVar23;
              if (!bVar24 && bVar22 == bVar25) {
                *(float *)(puVar14 + -0x28) = fVar29;
              }
            }
            iVar17 = *(int *)(param_1 + 0x30);
            if (*(int *)(param_1 + 0x40) != 0) {
              iVar7 = *(int *)(param_1 + 0x34) - iVar17;
              for (iVar6 = iVar17; iVar6 < 0; iVar6 = iVar6 + 0x168) {
              }
              if (iVar7 < 0) {
                do {
                    /* WARNING: Do nothing block with infinite loop */
                } while( true );
              }
              iVar6 = iVar16 - iVar6;
              if (iVar6 < 0) {
                iVar6 = iVar6 + 0x168;
              }
              bVar23 = iVar6 <= iVar7;
              if (bVar23) {
                bVar2 = false;
              }
              puVar14 = (undefined1 *)((undefined1 *)0x0);
              if (bVar2) {
                puStack_2864 = (undefined1 *)(auStack_2230);
                iStack_2860 = *(int *)(param_1 + 0x34);
                iStack_285c = iVar17;
                (**(code **)(param_1 + 0x44))
                          (param_1 + 0x38,&iStack_285c,&iStack_2860,&puStack_2864);
                memset(auStack_2230,0,0x5a0);
                puVar14 = (undefined1 *)(extraout_r3);
              }
              uVar9 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                      (uint)(fVar29 == 0.0) << 0x1e;
              in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
              bVar25 = (byte)(uVar9 >> 0x18);
              bVar22 = bVar25 >> 7;
              bVar24 = (bool)(bVar25 >> 6 & 1);
              bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
              if (!bVar24 && bVar22 == bVar25) {
                puVar14 = (undefined1 *)(auStack_2228 + iVar16 * 4);
              }
              bVar2 = bVar23;
              if (!bVar24 && bVar22 == bVar25) {
                *(float *)(puVar14 + -8) = fVar29;
              }
            }
            uVar10 = uVar10 + 1;
            puVar21 = (ushort *)(puVar21 + 1);
            iVar17 = iVar16;
          } while (uVar12 != uVar10);
        }
        else {
          puVar18 = (undefined4 *)(auStack_2838);
          ceres_24f8a8((undefined4 *)(puVar18),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar.cc"),
                       (undefined4)(0xca));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar18)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"scan count fail, c=",0x13);
          std__ostream__operator(poVar4,uVar12);
LAB_00163d9c:
          ceres_24ff84((undefined4 *)(puVar18));
        }
        if (*(char *)(param_1 + 8) != '\0') break;
      } while( true );
    }
    FUN_000d3924((int)((int)piVar5));
    uVar15 = 0;
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  if (local_2828 != local_2820) {
    operator_delete(local_2828);
  }
  return uVar15;
}

