/* REVIEW(float-cast): pcode has 9 int->float and 0 float->int reinterpret casts; rewrote 14 and 0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00130830(uint *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *****pppppuVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *puVar9;
  ostream *poVar10;
  char cVar11;
  undefined4 *****pppppuVar12;
  undefined4 *******pppppppuVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *****pppppuVar17;
  undefined4 ******ppppppuVar18;
  _Rb_tree_node_base *p_Var19;
  int extraout_r2;
  byte bVar23;
  int iVar20;
  undefined4 *puVar21;
  undefined4 ******ppppppuVar22;
  int iVar24;
  undefined4 *****pppppuVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  undefined4 *****pppppuVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  undefined4 *****pppppuVar32;
  undefined4 ******ppppppuVar33;
  undefined4 ******ppppppuVar34;
  int *piVar35;
  undefined4 ******ppppppuVar36;
  undefined4 *puVar37;
  undefined4 *****pppppuVar38;
  undefined4 *puVar39;
  bool bVar40;
  uint in_fpscr;
  undefined4 uVar41;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_00;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  float fVar42;
  float fVar43;
  float fVar44;
  void *local_5b8;
  void **local_5b0;
  _Rb_tree_node_base *local_5a0;
  _Rb_tree_node_base *local_59c;
  undefined4 ******local_594;
  undefined4 local_574;
  undefined4 *****local_538;
  undefined4 *****local_534;
  undefined4 *****local_530;
  undefined4 *****local_52c;
  undefined4 *******local_528;
  undefined4 *******local_524;
  undefined4 *******local_520;
  undefined4 *******local_51c;
  undefined4 auStack_518 [2];
  undefined4 auStack_510 [2];
  undefined4 auStack_508 [2];
  undefined4 *******local_500;
  undefined4 *******local_4fc;
  undefined4 local_4f8;
  undefined4 *******local_4f4;
  undefined4 *******local_4f0;
  undefined4 local_4ec;
  void *local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  undefined4 *local_4dc;
  undefined4 *local_4d8;
  undefined4 *local_4d4;
  undefined4 *******local_4d0;
  undefined4 *******local_4cc;
  undefined4 local_4c8;
  void *local_4c4;
  int *local_4c0;
  int *local_4bc;
  undefined4 *******local_4b8;
  undefined4 *******local_4b4;
  undefined4 *******local_4b0;
  int *local_4ac;
  int *local_4a8;
  int *local_4a4;
  int *local_4a0;
  int *local_49c;
  int *local_498;
  void *local_494;
  undefined4 *******local_490;
  int local_48c;
  undefined4 ******local_488;
  undefined4 ******local_484;
  int local_480;
  int local_47c;
  undefined1 auStack_478 [4];
  undefined4 local_474;
  _Rb_tree_node_base *local_470;
  _Rb_tree_node_base *local_46c;
  _Rb_tree_node_base *local_468;
  undefined4 local_464;
  uint local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  undefined4 *******local_450;
  undefined4 local_44c;
  undefined4 *******local_448;
  undefined4 *******local_444;
  undefined4 *******local_440;
  undefined4 local_43c;
  uint *local_438;
  int *local_434;
  int local_430;
  int local_42c;
  undefined4 ******local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  int local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 *local_400;
  int *local_3fc;
  int local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  int local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 *local_3c8;
  int *local_3c4;
  int local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  int *local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 *local_390;
  undefined4 *local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 ******local_380;
  undefined4 local_37c;
  int local_378;
  int local_374;
  int local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  int *local_358;
  int *local_354;
  int local_350;
  undefined4 local_34c;
  int local_348;
  undefined4 local_344;
  undefined4 *****local_340;
  undefined4 *****local_33c;
  int local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 ******local_320;
  int *local_31c;
  int local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  int local_308;
  int local_304;
  int local_300;
  undefined4 local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  undefined4 local_2ec;
  int *local_2e8;
  int *local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  int *local_2d8 [2];
  undefined1 auStack_2d0 [56];
  undefined1 auStack_298 [56];
  undefined1 auStack_260 [104];
  undefined4 ******local_1f8;
  undefined1 *local_1f4;
  undefined4 ********local_1f0;
  undefined1 *local_1ec;
  undefined4 local_1e8;
  undefined1 *puStack_1e4;
  undefined4 local_1e0;
  undefined1 *puStack_1dc;
  undefined1 auStack_1b8 [56];
  undefined1 auStack_180 [104];
  undefined8 local_118;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  ulonglong *local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [108];
  
  opencv_28297c((undefined4 *)(&local_348),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(&local_310),(undefined4)(param_1));
  local_e4 = 0;
  local_e8 = 0;
  local_110 = 0;
  local_118 = 0x42ff0000;
  local_f8 = 0;
  local_100 = 0;
  local_108 = 0;
  local_f4 = 0;
  local_f0 = (ulonglong *)(&local_110);
  local_ec = (undefined4 *)(&local_e8);
  opencv_28297c((undefined4 *)(local_2d8),(undefined4)(&local_118));
  local_380 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_37c = 0xffffffff;
  memset(&local_1f8,0,0x20);
  local_1f8 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_1f4 = (undefined1 *)(&DAT_7fefffff);
  local_1f0 = (undefined4 ********)((undefined4 ********)0xffffffff);
  local_1ec = (undefined1 *)(&DAT_7fefffff);
  local_1e8 = 0xffffffff;
  puStack_1e4 = (undefined1 *)(&DAT_7fefffff);
  local_1e0 = 0xffffffff;
  puStack_1dc = (undefined1 *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(&local_348),(undefined4)(&local_310),(undefined4)(local_2d8),(undefined4 *)(&local_380),(undefined4)(1),(undefined4)(0),(undefined4)(&local_1f8));
  FUN_00050150((int)((int)&local_118));
  opencv_28297c((undefined4 *)(&local_348),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(&local_310),(undefined4)(param_1));
  local_e4 = 0;
  local_e8 = 0;
  local_110 = 0;
  local_118 = 0x42ff0000;
  local_f8 = 0;
  local_100 = 0;
  local_108 = 0;
  local_f4 = 0;
  local_f0 = (ulonglong *)(&local_110);
  local_ec = (undefined4 *)(&local_e8);
  opencv_28297c((undefined4 *)(local_2d8),(undefined4)(&local_118));
  local_380 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_37c = 0xffffffff;
  memset(&local_1f8,0,0x20);
  local_1f8 = (undefined4 ******)((undefined4 ******)0xffffffff);
  local_1f4 = (undefined1 *)(&DAT_7fefffff);
  local_1f0 = (undefined4 ********)((undefined4 ********)0xffffffff);
  local_1ec = (undefined1 *)(&DAT_7fefffff);
  local_1e8 = 0xffffffff;
  puStack_1e4 = (undefined1 *)(&DAT_7fefffff);
  local_1e0 = 0xffffffff;
  puStack_1dc = (undefined1 *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(&local_348),(undefined4)(&local_310),(undefined4)(local_2d8),(undefined4 *)(&local_380),(undefined4)(1),(undefined4)(0),(undefined4)(&local_1f8));
  FUN_00050150((int)((int)&local_118));
  opencv_28b124((uint *)((uint *)&local_118),(uint *)(param_1),(int)(1),(uint)(1));
  local_1f0 = (undefined4 ********)(&local_500);
  local_1f4 = (undefined1 *)((undefined1 *)0x80030000);
  local_500 = (undefined4 *******)((undefined4 *******)0x0);
  local_4fc = (undefined4 *******)((undefined4 *******)0x0);
  local_4f8 = 0;
  local_1ec = (undefined1 *)((undefined1 *)0x0);
  local_1e8 = 0;
  local_1f8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),
                (undefined4 *******)((undefined4 *******)&local_118),(int *)((int *)&local_1f8));
  FUN_00050150((int)((int)&local_118));
  FUN_00096e84((int)((int)local_500),(int)(param_1[3]),(int)(param_1[2]),(uint)(0),(uint)(0),(char)('\0'),(char)('\x01'));
  pppppppuVar26 = (undefined4 *******)(local_500);
  local_450 = (undefined4 *******)(local_4fc);
  if (local_500 != local_4fc) {
    do {
      cVar11 = -1;
      if (*(char *)pppppppuVar26 != '\x01') {
        cVar11 = '\0';
      }
      pppppppuVar13 = (undefined4 *******)((undefined4 *******)((int)pppppppuVar26 + 1));
      *(char *)pppppppuVar26 = cVar11;
      pppppppuVar26 = (undefined4 *******)(pppppppuVar13);
    } while (local_4fc != pppppppuVar13);
    local_450 = (undefined4 *******)(local_500);
  }
  puVar30 = (uint *)((uint *)param_1[10]);
  uVar14 = *param_1 & 0xfff;
  local_454 = puVar30[1];
  local_458 = *puVar30;
  local_42c = ((int)uVar14 >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3);
  local_430 = local_42c * local_454;
  local_45c = 2;
  local_444 = (undefined4 *******)((undefined4 *******)((int)local_450 + local_430 * local_458));
  local_460 = uVar14 + 0x42ff0000 | 0x4000;
  local_438 = (uint *)(&local_458);
  local_434 = (int *)(&local_430);
  local_44c = 0;
  local_43c = 0;
  local_118 = CONCAT44(*puVar30,puVar30[1]);
  local_448 = (undefined4 *******)(local_450);
  local_440 = (undefined4 *******)(local_444);
  opencv_2a365c((undefined4 *)(local_2d8),(undefined4 *)((undefined4 *)&local_118),(undefined4)(uVar14));
  local_428 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_400 = (undefined4 *)(&local_420);
  local_3fc = (int *)(&local_3f8);
  local_3f4 = 0;
  local_3f8 = 0;
  local_41c = 0;
  local_420 = 0;
  local_424 = 0;
  local_408 = 0;
  local_40c = 0;
  local_410 = 0;
  local_418 = 0;
  local_414 = 0;
  local_404 = 0;
  (**(code **)(*local_2d8[0] + 0xc))(local_2d8[0],local_2d8,&local_428,0xffffffff);
  FUN_00050150((int)((int)auStack_260));
  FUN_00050150((int)((int)auStack_298));
  FUN_00050150((int)((int)auStack_2d0));
  uVar14 = param_1[2];
  if (0 < (int)uVar14) {
    iVar24 = 0;
    uVar31 = param_1[3];
    do {
      if (0 < (int)uVar31) {
        iVar15 = 0;
        do {
          while (*(char *)((int)local_450 + iVar15 + *local_434 * iVar24) != '\0') {
            iVar20 = local_418 + iVar15;
            iVar15 = iVar15 + 1;
            *(undefined1 *)(iVar20 + *local_3fc * iVar24) = 0;
            uVar31 = param_1[3];
            if ((int)uVar31 <= iVar15) goto LAB_00130b86;
          }
          *(char *)(*local_3fc * iVar24 + local_418 + iVar15) = (char)param_1[2] + (char)uVar31;
          iVar15 = iVar15 + 1;
          uVar31 = param_1[3];
        } while (iVar15 < (int)uVar31);
LAB_00130b86:
        uVar14 = param_1[2];
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 < (int)uVar14);
  }
  FUN_0012ada4((int)((int)&local_428));
  local_3c4 = (int *)(&local_3c0);
  local_3f0 = 0x42ff0000;
  local_3c8 = (undefined4 *)(&local_3e8);
  local_3bc = 0;
  local_3c0 = 0;
  local_3e4 = 0;
  local_3e8 = 0;
  local_3ec = 0;
  local_3d0 = 0;
  local_3d4 = 0;
  local_3d8 = 0;
  local_3e0 = 0;
  local_3dc = 0;
  local_3cc = 0;
  opencv_2829f4((undefined4 *)((undefined4 *)&local_118),(undefined4)(&local_3f0));
  opencv_29c588((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4 *******)(&local_428),
                (int *)((int *)&local_118));
  local_3b8 = 0x42ff0000;
  local_390 = (undefined4 *)(&local_3b0);
  local_384 = 0;
  local_388 = 0;
  local_5b8 = (void *)((void *)0x14);
  local_3ac = 0;
  local_3b0 = 0;
  local_3b4 = 0;
  local_398 = 0;
  local_39c = 0;
  local_3a0 = 0;
  local_3a8 = 0;
  local_3a4 = (int *)((int *)0x0);
  local_394 = 0;
  local_4f4 = (undefined4 *******)((undefined4 *******)0x0);
  local_4f0 = (undefined4 *******)((undefined4 *******)0x0);
  local_4ec = 0;
  local_4e8 = (void *)((void *)0x0);
  local_4e4 = 0;
  local_4e0 = 0;
  local_4dc = (undefined4 *)((undefined4 *)0x0);
  local_4d8 = (undefined4 *)((undefined4 *)0x0);
  local_4d4 = (undefined4 *)((undefined4 *)0x0);
  local_4d0 = (undefined4 *******)((undefined4 *******)0x0);
  local_4cc = (undefined4 *******)((undefined4 *******)0x0);
  local_4c8 = 0;
  local_38c = (undefined4 *)(&local_388);
  do {
    puVar39 = (undefined4 *)(local_4d8);
    puVar5 = (undefined4 *)(local_4dc);
    if ((*(char *)&DAT_004c0bcd) != '\0') {
      local_574 = 0;
      goto LAB_00131bce;
    }
    local_4d4 = (undefined4 *)((undefined4 *)0x0);
    local_4dc = (undefined4 *)((undefined4 *)0x0);
    local_4d8 = (undefined4 *)((undefined4 *)0x0);
    for (puVar9 = (undefined4 *)(puVar5); puVar9 != puVar39; puVar9 = (undefined4 *)(puVar9 + 3)) {
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
    }
    if (puVar5 != (undefined4 *)0x0) {
      operator_delete(puVar5);
    }
    pppppppuVar27 = (undefined4 *******)(local_4f0);
    pppppppuVar13 = (undefined4 *******)(local_4f4);
    local_4f4 = (undefined4 *******)((undefined4 *******)0x0);
    local_4f0 = (undefined4 *******)((undefined4 *******)0x0);
    local_4ec = 0;
    for (pppppppuVar26 = (undefined4 *******)(pppppppuVar13); pppppppuVar26 != pppppppuVar27;
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3)) {
      if (*pppppppuVar26 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar26);
      }
    }
    if (pppppppuVar13 != (undefined4 *******)0x0) {
      operator_delete(pppppppuVar13);
    }
    pvVar4 = (void *)(local_4e8);
    local_4e4 = 0;
    local_4e8 = (void *)((void *)0x0);
    local_4e0 = 0;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    opencv_28297c((undefined4 *)(&local_1f8),(undefined4)(&local_428));
    opencv_2829f4((undefined4 *)((undefined4 *)&local_118),(undefined4)(&local_3b8));
    VCVT_S32_TO_F32(local_5b8,(byte)(in_fpscr >> 0x16) & 3);
    opencv_305fe0((undefined4 *)(&local_1f8),(int *)((int *)&local_118),(uint)(0));
    opencv_2829f4((undefined4 *)(local_2d8),(undefined4)(&local_3b8));
    local_1f4 = (undefined1 *)((undefined1 *)0x8004000c);
    pppppppuVar26 = (undefined4 *******)((undefined4 *******)&DAT_004651c8);
    local_1ec = (undefined1 *)((undefined1 *)0x0);
    local_1e8 = 0;
    local_310 = 0;
    local_30c = 0;
    local_1f8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
    local_108 = local_108 & 0xffffffff00000000;
    local_110 = ZEXT48(&local_4e8);
    local_118 = 0x8003001c004651c8;
    local_1f0 = (undefined4 ********)(&local_4f4);
    opencv_35aa14((undefined4 *)(local_2d8),(int *)((int *)&local_1f8),(int *)((int *)&local_118),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_310));
    iVar24 = (int)local_4f0 - (int)local_4f4;
    if (0xb < iVar24) {
      pppppppuVar27 = (undefined4 *******)((undefined4 *******)0x0);
      pppppppuVar13 = (undefined4 *******)(local_4f4);
      pppppppuVar26 = (undefined4 *******)(pppppppuVar27);
      do {
        if (*(int *)((int)local_4e8 + (int)pppppppuVar27 * 0x10 + 0xc) == -1) {
          local_110 = (ulonglong)(uint)((int)pppppppuVar13 + (int)pppppppuVar26);
          local_118 = 0x8003000c00465190;
          local_108 = local_108 & 0xffffffff00000000;
          uVar41 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_118),(undefined4)(0));
          puVar5 = (undefined4 *)(local_4d8);
          uVar14 = in_fpscr & 0xfffffff |
                   (uint)((float)BITCAST(double, CONCAT44(extraout_s1,uVar41)) < 200.0) << 0x1f;
          in_fpscr = uVar14 | (uint)NAN((float)BITCAST(double, CONCAT44(extraout_s1,uVar41))) << 0x1c;
          if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            piVar35 = (int *)((int *)((int)local_4f4 + (int)pppppppuVar26));
            if (local_4d8 != local_4d4) {
              if (local_4d8 != (undefined4 *)0x0) {
                iVar24 = piVar35[1];
                iVar15 = *piVar35;
                *local_4d8 = 0;
                local_4d8[1] = 0;
                uVar14 = iVar24 - iVar15;
                local_4d8[2] = 0;
                if ((int)uVar14 >> 3 == 0) {
                  puVar39 = (undefined4 *)((undefined4 *)0x0);
                }
                else {
                  if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  puVar39 = (undefined4 *)(operator_new(uVar14));
                }
                *puVar5 = puVar39;
                puVar5[2] = (int)puVar39 + uVar14;
                puVar5[1] = puVar39;
                puVar37 = (undefined4 *)((undefined4 *)*piVar35);
                puVar9 = (undefined4 *)((undefined4 *)piVar35[1]);
                if (puVar37 != puVar9) {
                  puVar16 = (undefined4 *)(puVar39);
                  puVar21 = (undefined4 *)(puVar37);
                  do {
                    if (puVar16 != (undefined4 *)0x0) {
                      *puVar16 = *puVar21;
                      puVar16[1] = puVar21[1];
                    }
                    puVar21 = (undefined4 *)(puVar21 + 2);
                    puVar16 = (undefined4 *)(puVar16 + 2);
                  } while (puVar9 != puVar21);
                  puVar39 = (undefined4 *)((undefined4 *)
                            ((int)puVar39 + ((int)puVar9 - (int)(puVar37 + 2) & 0xfffffff8U) + 8));
                }
                puVar5[1] = puVar39;
              }
              iVar24 = (int)local_4f0 - (int)local_4f4;
              pppppppuVar13 = (undefined4 *******)(local_4f4);
              goto LAB_00130d6a;
            }
            FUN_000542d8((undefined4 *)(&local_4dc),(undefined4 *)(piVar35));
          }
          iVar24 = (int)local_4f0 - (int)local_4f4;
          pppppppuVar13 = (undefined4 *******)(local_4f4);
        }
LAB_00130d6a:
        pppppppuVar27 = (undefined4 *******)((undefined4 *******)((int)pppppppuVar27 + 1));
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3);
      } while ((int)pppppppuVar27 < (iVar24 >> 2) * -0x55555555);
    }
    pppppppuVar27 = (undefined4 *******)(local_4cc);
    pppppppuVar13 = (undefined4 *******)(local_4d0);
    if ((uint)(((int)local_4cc - (int)local_4d0 >> 2) * -0x55555555) <=
        (uint)(((int)local_4d8 - (int)local_4dc >> 2) * -0x55555555)) {
      bVar40 = local_4d0 != local_4cc;
      if (bVar40) {
        pppppppuVar26 = (undefined4 *******)(local_4d0);
      }
      local_4d0 = (undefined4 *******)((undefined4 *******)0x0);
      local_4cc = (undefined4 *******)((undefined4 *******)0x0);
      local_4c8 = 0;
      while (bVar40) {
        if (*pppppppuVar26 != (undefined4 ******)0x0) {
          operator_delete(*pppppppuVar26);
        }
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3);
        bVar40 = pppppppuVar27 != pppppppuVar26;
      }
      if (pppppppuVar13 != (undefined4 *******)0x0) {
        operator_delete(pppppppuVar13);
      }
      FUN_00130580((undefined4 *)(&local_4d0),(undefined4 *)(&local_4dc));
    }
    puVar39 = (undefined4 *)(local_4d8);
    puVar5 = (undefined4 *)(local_4dc);
    bVar40 = local_5b8 != (void *)0x0;
    local_5b8 = (void *)((void *)((int)local_5b8 + -1));
  } while (bVar40);
  local_4dc = (undefined4 *)((undefined4 *)0x0);
  local_4d8 = (undefined4 *)((undefined4 *)0x0);
  local_4d4 = (undefined4 *)((undefined4 *)0x0);
  for (puVar9 = (undefined4 *)(puVar5); puVar9 != puVar39; puVar9 = (undefined4 *)(puVar9 + 3)) {
    if ((void *)*puVar9 != (void *)0x0) {
      operator_delete((void *)*puVar9);
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  pppppppuVar27 = (undefined4 *******)(local_4f0);
  pppppppuVar13 = (undefined4 *******)(local_4f4);
  local_4f4 = (undefined4 *******)((undefined4 *******)0x0);
  local_4f0 = (undefined4 *******)((undefined4 *******)0x0);
  local_4ec = 0;
  for (pppppppuVar26 = (undefined4 *******)(pppppppuVar13); pppppppuVar26 != pppppppuVar27;
      pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3)) {
    if (*pppppppuVar26 != (undefined4 ******)0x0) {
      operator_delete(*pppppppuVar26);
    }
  }
  if (pppppppuVar13 != (undefined4 *******)0x0) {
    operator_delete(pppppppuVar13);
  }
  pvVar4 = (void *)(local_4e8);
  local_4e4 = 0;
  local_4e8 = (void *)((void *)0x0);
  local_4e0 = 0;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  local_574 = 0;
  if (local_4d0 == local_4cc) {
    ceres_24f8a8((undefined4 *)(auStack_518),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
                 ,(undefined4)(0xb95));
    poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_518)));
    std__operator(poVar10,"sperateRoom contour empty(1)");
    ceres_24ff84((undefined4 *)(auStack_518));
    goto LAB_00131bce;
  }
  local_118 = CONCAT44(*(undefined4 *)param_1[10],((undefined4 *)param_1[10])[1]);
  opencv_2a365c((undefined4 *)(&local_1f8),(undefined4 *)((undefined4 *)&local_118),(undefined4)(4));
  local_380 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_358 = (int *)(&local_378);
  local_354 = (int *)(&local_350);
  local_34c = 0;
  local_350 = 0;
  local_374 = 0;
  local_378 = 0;
  local_37c = 0;
  local_360 = 0;
  local_364 = 0;
  local_368 = 0;
  local_370 = 0;
  local_36c = 0;
  local_35c = 0;
  (*(code *)(*local_1f8)[3])(local_1f8,&local_1f8,&local_380,0xffffffff);
  FUN_00050150((int)((int)auStack_180));
  FUN_00050150((int)((int)auStack_1b8));
  FUN_00050150((int)((int)&local_1f0));
  local_4c4 = (void *)((void *)0x0);
  local_4c0 = (int *)((int *)0x0);
  local_4bc = (int *)((int *)0x0);
  opencv_2829f4((undefined4 *)((undefined4 *)&local_118),(undefined4)(&local_380));
  opencv_27e9d8((undefined4)(0),(undefined4)(0x40700000),(undefined4 *******)(&local_380),(int *)((int *)&local_118),(uint)(4));
  pppppppuVar13 = (undefined4 *******)(local_4d0);
  pppppppuVar27 = (undefined4 *******)(local_4cc);
  pppppppuVar26 = (undefined4 *******)(&local_380);
  if (0xb < (int)local_4cc - (int)local_4d0) {
    local_5b0 = (void **)((void **)0x0);
    do {
      iVar24 = 0;
      do {
        iVar15 = rand();
        iVar24 = iVar24 + 1;
        local_494 = (void *)((void *)0x0);
        local_490 = (undefined4 *******)((undefined4 *******)0x0);
        pppppppuVar13 = (undefined4 *******)((undefined4 *******)((int)local_4c0 - (int)local_4c4));
        local_48c = 0;
        bVar40 = (int)pppppppuVar13 >> 2 == 0;
        if (bVar40) {
          pppppppuVar26 = (undefined4 *******)(pppppppuVar13);
        }
        local_5b8 = (void *)((void *)0xcc00);
        if (bVar40) {
          local_5b8 = (void *)((void *)0x0);
        }
        local_348 = iVar15 % 0xcc00 + 0x3300;
        iVar15 = 0;
        if (!bVar40) {
          if (0x3fffffff < (uint)((int)pppppppuVar13 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_5b8 = (void *)(operator_new((uint)pppppppuVar13));
          pppppppuVar26 = (undefined4 *******)((undefined4 *******)((int)local_4c0 - (int)local_4c4));
          iVar15 = (int)pppppppuVar26 >> 2;
        }
        iVar20 = local_348;
        local_48c = (int)pppppppuVar13 + (int)local_5b8;
        local_494 = (void *)(local_5b8);
        if (iVar15 == 0) {
          pppppppuVar26 = (undefined4 *******)((undefined4 *******)((int)pppppppuVar26 + (int)local_5b8));
          local_490 = (undefined4 *******)(pppppppuVar26);
          bVar40 = FUN_0012af4c((int *)((int *)&local_494),(int)(local_348));
          bVar40 = 0x9c4 < iVar24 || !bVar40;
          if (local_5b8 != (void *)0x0) goto LAB_001310b2;
        }
        else {
          local_490 = (undefined4 *******)(local_5b8);
          local_5b8 = (void *)(memmove(local_5b8,local_4c4,(size_t)pppppppuVar26));
          pppppppuVar26 = (undefined4 *******)((undefined4 *******)((int)pppppppuVar26 + (int)local_5b8));
          local_490 = (undefined4 *******)(pppppppuVar26);
          bVar40 = FUN_0012af4c((int *)((int *)&local_494),(int)(iVar20));
          bVar40 = 0x9c4 < iVar24 || !bVar40;
LAB_001310b2:
          operator_delete(local_5b8);
        }
      } while (!bVar40);
      opencv_2829f4((undefined4 *)(local_2d8),(undefined4)(&local_380));
      local_118 = VCVT_S32_TO_F64(local_348,(byte)(in_fpscr >> 0x16) & 3);
      local_1ec = (undefined1 *)((undefined1 *)0x0);
      local_1f8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
      local_110 = 0;
      local_1f4 = (undefined1 *)((undefined1 *)0x8004000c);
      local_108 = 0;
      local_100 = 0;
      local_1e8 = 0;
      local_1f0 = (undefined4 ********)(&local_4d0);
      puVar5 = (undefined4 *)(opencv_282bf4());
      local_310 = 0;
      local_30c = 0;
      opencv_35b1b0((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),(undefined4)((int)extraout_d1),
                    (undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                    (undefined4)(extraout_s7),(undefined4 *)(local_2d8),(int *)((int *)&local_1f8),(void **)(local_5b0),(undefined8 *)(&local_118),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar5)
                    ,(int)(0x7fffffff),(undefined4 *)(&local_310));
      if (local_4c0 == local_4bc) {
        FUN_0004f1b8((int *)((int *)&local_4c4),(undefined4 *)(&local_348));
      }
      else {
        if (local_4c0 != (int *)0x0) {
          *local_4c0 = local_348;
        }
        local_4c0 = (int *)(local_4c0 + 1);
      }
      local_5b0 = (void **)((void **)((int)local_5b0 + 1));
      pppppppuVar13 = (undefined4 *******)(local_4d0);
      pppppppuVar27 = (undefined4 *******)(local_4cc);
      pppppppuVar26 = (undefined4 *******)(&local_1f8);
    } while ((int)local_5b0 < ((int)local_4cc - (int)local_4d0 >> 2) * -0x55555555);
  }
  bVar40 = pppppppuVar13 != pppppppuVar27;
  if (bVar40) {
    pppppppuVar26 = (undefined4 *******)(pppppppuVar13);
  }
  local_4d0 = (undefined4 *******)((undefined4 *******)0x0);
  local_4cc = (undefined4 *******)((undefined4 *******)0x0);
  local_4c8 = 0;
  while (bVar40) {
    if (*pppppppuVar26 != (undefined4 ******)0x0) {
      operator_delete(*pppppppuVar26);
    }
    pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3);
    bVar40 = pppppppuVar26 != pppppppuVar27;
  }
  if (pppppppuVar13 != (undefined4 *******)0x0) {
    operator_delete(pppppppuVar13);
  }
  if (0 < local_378) {
    iVar24 = 0;
    do {
      if (0 < local_374) {
        iVar15 = 0;
        do {
          iVar20 = *local_354 * iVar24 + iVar15 * 4;
          if ((*(int *)(local_370 + iVar20) == 0) &&
             (*(char *)(*local_3c4 * iVar24 + local_3e0 + iVar15) != '\0')) {
            *(undefined4 *)(local_370 + iVar20) = 0xff00;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_374);
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 < local_378);
  }
  FUN_001bc8d0((undefined4 *******)(&local_380));
  local_1f4 = (undefined1 *)((undefined1 *)*local_358);
  local_1f8 = (undefined4 ******)((undefined4 ******)local_358[1]);
  opencv_2a365c((undefined4 *)((undefined4 *)&local_118),(undefined4 *)(&local_1f8),(undefined4)(*param_1 & 0xfff));
  local_348 = 0x42ff0000;
  local_320 = (undefined4 ******)(&local_340);
  local_31c = (int *)(&local_318);
  local_314 = 0;
  local_318 = 0;
  local_33c = (undefined4 *****)((undefined4 *****)0x0);
  local_340 = (undefined4 *****)((undefined4 *****)0x0);
  local_344 = 0;
  local_328 = 0;
  local_32c = 0;
  local_330 = 0;
  local_338 = 0;
  local_334 = 0;
  local_324 = 0;
  (*(code *)*(undefined4 *****)((int)*(undefined1 **)local_118 + 0xc))
            ((undefined1 **)local_118,&local_118,&local_348,0xffffffff);
  FUN_00050150((int)((int)auStack_a0));
  FUN_00050150((int)((int)auStack_d8));
  FUN_00050150((int)((int)&local_110));
  if (0 < local_378) {
    iVar24 = 0;
    do {
      if (0 < local_374) {
        iVar15 = 0;
        do {
          iVar20 = *(int *)(local_370 + iVar15 * 4 + *local_354 * iVar24);
          bVar23 = (byte)((uint)iVar20 >> 8) & ~(byte)(iVar20 >> 0x1f);
          if (iVar20 < 0) {
            bVar23 = (byte)((uint)(iVar20 + 0xff) >> 8);
          }
          *(byte *)(*local_31c * iVar24 + local_338 + iVar15) = bVar23;
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_374);
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 < local_378);
  }
  local_4b8 = (undefined4 *******)((undefined4 *******)0x0);
  local_4b4 = (undefined4 *******)((undefined4 *******)0x0);
  local_4b0 = (undefined4 *******)((undefined4 *******)0x0);
  opencv_2829f4((undefined4 *)(local_2d8),(undefined4)(&local_348));
  local_1f8 = (undefined4 ******)((undefined4 ******)&DAT_004651c8);
  local_1f4 = (undefined1 *)((undefined1 *)0x8004000c);
  local_110 = ZEXT48(&local_4e8);
  local_1ec = (undefined1 *)((undefined1 *)0x0);
  local_1e8 = 0;
  local_310 = 0;
  local_30c = 0;
  local_118 = 0x8003001c004651c8;
  local_108 = local_108 & 0xffffffff00000000;
  local_1f0 = (undefined4 ********)(&local_4b8);
  opencv_35aa14((undefined4 *)(local_2d8),(int *)((int *)&local_1f8),(int *)((int *)&local_118),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_310));
  if ((local_4b8 != local_4b4) || (local_4d0 != local_4cc)) {
    pppppuVar6 = (undefined4 *****)((undefined4 *****)0xffffffff);
    local_52c = (undefined4 *****)(local_33c);
    local_538 = (undefined4 *****)((undefined4 *****)0xffffffff);
    local_530 = (undefined4 *****)(local_340);
    local_534 = (undefined4 *****)((undefined4 *****)0xffffffff);
    if (0 < ((int)local_4b4 - (int)local_4b8 >> 2) * -0x55555555) {
      bVar3 = false;
      pppppppuVar26 = (undefined4 *******)(local_4b8 + 0x19);
      pppppuVar28 = (undefined4 *****)((undefined4 *****)0xffffffff);
      bVar1 = false;
      bVar40 = false;
      bVar2 = false;
      pppppuVar25 = (undefined4 *****)(local_340);
      pppppuVar32 = (undefined4 *****)(local_33c);
      do {
        ppppppuVar22 = (undefined4 ******)(pppppppuVar26[-0x19]);
        HintPreloadData(pppppppuVar26);
        pppppuVar38 = (undefined4 *****)(pppppuVar32);
        if (7 < (int)pppppppuVar26[-0x18] - (int)ppppppuVar22) {
          do {
            pppppuVar12 = (undefined4 *****)(*ppppppuVar22);
            pppppuVar17 = (undefined4 *****)(ppppppuVar22[1]);
            ppppppuVar22 = (undefined4 ******)(ppppppuVar22 + 2);
            if ((int)pppppuVar6 < (int)pppppuVar12) {
              bVar2 = true;
              pppppuVar6 = (undefined4 *****)(pppppuVar12);
            }
            if ((int)pppppuVar12 < (int)pppppuVar25) {
              bVar3 = true;
              pppppuVar25 = (undefined4 *****)(pppppuVar12);
            }
            if ((int)pppppuVar28 < (int)pppppuVar17) {
              bVar40 = true;
              pppppuVar28 = (undefined4 *****)(pppppuVar17);
            }
            if ((int)pppppuVar17 < (int)pppppuVar32) {
              bVar1 = true;
              pppppuVar32 = (undefined4 *****)(pppppuVar17);
              pppppuVar38 = (undefined4 *****)(pppppuVar17);
            }
          } while (pppppppuVar26[-0x18] != ppppppuVar22);
        }
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3);
        pppppuVar32 = (undefined4 *****)(pppppuVar38);
      } while (pppppppuVar26 !=
               (undefined4 *******)((int)local_4b8 + ((int)local_4b4 - (int)local_4b8) + 100));
      if (bVar40) {
        local_534 = (undefined4 *****)(pppppuVar28);
      }
      if (bVar1) {
        local_52c = (undefined4 *****)(pppppuVar38);
      }
      if (bVar2) {
        local_538 = (undefined4 *****)(pppppuVar6);
      }
      if (bVar3) {
        local_530 = (undefined4 *****)(pppppuVar25);
      }
    }
    local_4ac = (int *)((int *)0x0);
    local_4a8 = (int *)((int *)0x0);
    local_4a4 = (int *)((int *)0x0);
    FUN_000719f4((undefined4 *)(&local_4ac),(undefined4 *)(&local_530),(undefined4 *)(&local_52c));
    if (local_4a8 == local_4a4) {
      FUN_000719f4((undefined4 *)(&local_4ac),(undefined4 *)(&local_538),(undefined4 *)(&local_52c));
    }
    else {
      if (local_4a8 != (int *)0x0) {
        local_4a8[1] = (int)local_52c;
        *local_4a8 = (int)local_538;
      }
      local_4a8 = (int *)(local_4a8 + 2);
    }
    if (local_4a8 == local_4a4) {
      FUN_000719f4((undefined4 *)(&local_4ac),(undefined4 *)(&local_538),(undefined4 *)(&local_534));
    }
    else {
      if (local_4a8 != (int *)0x0) {
        *local_4a8 = (int)local_538;
        local_4a8[1] = (int)local_534;
      }
      local_4a8 = (int *)(local_4a8 + 2);
    }
    if (local_4a8 == local_4a4) {
      FUN_000719f4((undefined4 *)(&local_4ac),(undefined4 *)(&local_530),(undefined4 *)(&local_534));
    }
    else {
      if (local_4a8 != (int *)0x0) {
        local_4a8[1] = (int)local_534;
        *local_4a8 = (int)local_530;
      }
      local_4a8 = (int *)(local_4a8 + 2);
    }
    pppppppuVar27 = (undefined4 *******)(local_4b4);
    pppppppuVar13 = (undefined4 *******)(local_4b8);
    local_4b8 = (undefined4 *******)((undefined4 *******)0x0);
    local_4b4 = (undefined4 *******)((undefined4 *******)0x0);
    local_4b0 = (undefined4 *******)((undefined4 *******)0x0);
    for (pppppppuVar26 = (undefined4 *******)(pppppppuVar13); pppppppuVar26 != pppppppuVar27;
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3)) {
      if (*pppppppuVar26 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar26);
      }
    }
    if (pppppppuVar13 != (undefined4 *******)0x0) {
      operator_delete(pppppppuVar13);
    }
    pvVar4 = (void *)(local_4e8);
    local_4e4 = 0;
    local_4e8 = (void *)((void *)0x0);
    local_4e0 = 0;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    pppppppuVar26 = (undefined4 *******)(local_4b4);
    if (local_4b4 == local_4b0) {
      FUN_000542d8((undefined4 *)(&local_4b8),(undefined4 *)(&local_4ac));
      piVar35 = (int *)(local_4ac);
    }
    else if (local_4b4 == (undefined4 *******)0x0) {
      piVar35 = (int *)(local_4ac);
    }
    else {
      local_4b4[2] = (undefined4 ******)((undefined4 ******)0x0);
      local_4b4[1] = (undefined4 ******)((undefined4 ******)0x0);
      *local_4b4 = (undefined4 ******)((undefined4 ******)0x0);
      uVar14 = (int)local_4a8 - (int)local_4ac;
      if ((int)uVar14 >> 3 == 0) {
        ppppppuVar22 = (undefined4 ******)((undefined4 ******)0x0);
      }
      else {
        if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        ppppppuVar22 = (undefined4 ******)(operator_new(uVar14));
      }
      *pppppppuVar26 = (undefined4 ******)(ppppppuVar22);
      pppppppuVar26[1] = (undefined4 ******)(ppppppuVar22);
      pppppppuVar26[2] = (undefined4 ******)((undefined4 ******)(uVar14 + (int)ppppppuVar22));
      if (local_4ac != local_4a8) {
        piVar35 = (int *)(local_4ac);
        ppppppuVar33 = (undefined4 ******)(ppppppuVar22);
        do {
          if (ppppppuVar33 != (undefined4 ******)0x0) {
            *ppppppuVar33 = (undefined4 *****)((undefined4 *****)*piVar35);
            ppppppuVar33[1] = (undefined4 *****)((undefined4 *****)piVar35[1]);
          }
          piVar35 = (int *)(piVar35 + 2);
          ppppppuVar33 = (undefined4 ******)(ppppppuVar33 + 2);
        } while (local_4a8 != piVar35);
        ppppppuVar22 = (undefined4 ******)((undefined4 ******)
                       ((int)ppppppuVar22 +
                       ((int)local_4a8 - (int)(local_4ac + 2) & 0xfffffff8U) + 8));
      }
      pppppppuVar26[1] = (undefined4 ******)(ppppppuVar22);
      piVar35 = (int *)(local_4ac);
    }
    local_4ac = (int *)((int *)0x0);
    local_4a8 = (int *)((int *)0x0);
    local_4a4 = (int *)((int *)0x0);
    if (piVar35 != (int *)0x0) {
      operator_delete(piVar35);
    }
    iVar15 = param_3[0xe];
    fVar42 = BITCAST(float, param_3[0xf]);
    fVar43 = BITCAST(float, VCVT_S32_TO_F32(iVar15 + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar43 - BITCAST(float, param_3[0xc])),
                                        (byte)(in_fpscr >> 0x16) & 3));
    iVar24 = param_3[0xd];
    fVar43 = BITCAST(float, VCVT_S32_TO_F32((int)BITCAST(float, param_3[0xb]),(byte)(in_fpscr >> 0x16) & 3));
    local_1f8 = (undefined4 ******)((undefined4 ******)(int)(fVar44 + -BITCAST(float, ((ulonglong)in_d0 >> 0x20)) / fVar42));
    iVar20 = (int)(BITCAST(float, ((ulonglong)in_d1 >> 0x20)) / fVar42) + (int)local_1f8;
    ppppppuVar22 = (undefined4 ******)((undefined4 ******)(int)(fVar43 + BITCAST(float, in_d0) / fVar42));
    pppppppuVar26 = (undefined4 *******)(local_4b8);
    if ((int)local_1f8 < iVar20) {
      iVar29 = (int)(BITCAST(float, in_d1) / fVar42) + (int)ppppppuVar22;
      do {
        local_118 = CONCAT44(local_118._4_4_,ppppppuVar22);
        ppppppuVar33 = (undefined4 ******)(local_1f8);
        if ((int)ppppppuVar22 < iVar29) {
          ppppppuVar18 = (undefined4 ******)(ppppppuVar22);
          do {
            uVar14 = (uint)(iVar15 <= (int)ppppppuVar33) | (uint)ppppppuVar33 >> 0x1f |
                     (uint)ppppppuVar18 >> 0x1f;
            if (iVar24 <= (int)ppppppuVar18) {
              uVar14 = 1;
            }
            if (uVar14 == 0) {
              if ((*(byte *)((int)ppppppuVar33 * iVar24 + param_3[3] + (int)ppppppuVar18) & 0x3a) !=
                  0) {
                ppppppuVar34 = (undefined4 ******)(pppppppuVar26[1]);
                if (ppppppuVar34 == pppppppuVar26[2]) {
                  FUN_000719f4((undefined4 *)(pppppppuVar26),(undefined4 *)((undefined4 *)&local_118),(undefined4 *)(&local_1f8));
                  ppppppuVar33 = (undefined4 ******)(local_1f8);
                  pppppppuVar26 = (undefined4 *******)(local_4b8);
                  ppppppuVar18 = (undefined4 ******)((undefined4 ******)(undefined1 **)local_118);
                }
                else {
                  if (ppppppuVar34 != (undefined4 ******)0x0) {
                    *ppppppuVar34 = (undefined4 *****)(ppppppuVar18);
                    ppppppuVar34[1] = (undefined4 *****)(ppppppuVar33);
                  }
                  pppppppuVar26[1] = (undefined4 ******)(ppppppuVar34 + 2);
                }
              }
            }
            ppppppuVar18 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar18 + 1));
            local_118 = CONCAT44(local_118._4_4_,ppppppuVar18);
          } while ((int)ppppppuVar18 < iVar29);
        }
        local_1f8 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar33 + 1));
      } while ((int)local_1f8 < iVar20);
    }
    local_118._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
    local_110 = ZEXT48(pppppppuVar26);
    local_118._4_4_ = 0x8003000c;
    local_108 = local_108 & 0xffffffff00000000;
    opencv_35bfc0((undefined4 *)(&local_488),(undefined4 *)((undefined4 *)&local_118));
    pppppppuVar27 = (undefined4 *******)(local_4b4);
    pppppppuVar13 = (undefined4 *******)(local_4b8);
    local_4b8 = (undefined4 *******)((undefined4 *******)0x0);
    local_4b4 = (undefined4 *******)((undefined4 *******)0x0);
    local_4b0 = (undefined4 *******)((undefined4 *******)0x0);
    for (pppppppuVar26 = (undefined4 *******)(pppppppuVar13); pppppppuVar26 != pppppppuVar27;
        pppppppuVar26 = (undefined4 *******)(pppppppuVar26 + 3)) {
      if (*pppppppuVar26 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar26);
      }
    }
    if (pppppppuVar13 != (undefined4 *******)0x0) {
      operator_delete(pppppppuVar13);
    }
    ppppppuVar22 = (undefined4 ******)((undefined4 ******)0x0);
    local_304 = param_3[0xd];
    local_300 = *param_3;
    local_2e0 = local_304;
    local_308 = param_3[0xe];
    local_2f0 = local_304 * param_3[0xe] + local_300;
    local_310 = 0x42ff4000;
    local_2f8 = local_300;
    local_2f4 = local_2f0;
    local_2e8 = (int *)(&local_308);
    local_30c = 2;
    local_2fc = 0;
    local_2ec = 0;
    local_2e4 = (int *)(&local_2e0);
    local_2dc = 1;
    local_474 = 0;
    local_470 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    local_464 = 0;
    if (0x14 < (int)local_488) {
      ppppppuVar22 = (undefined4 ******)(local_488 + -5);
    }
    local_46c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
    local_468 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
    if ((int)local_484 < (int)local_484 + local_47c) {
      local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      ppppppuVar33 = (undefined4 ******)(local_484);
      iVar24 = local_47c;
      ppppppuVar18 = (undefined4 ******)(local_484);
      do {
        local_118._0_4_ = (undefined1 **)((undefined1 **)local_488);
        if ((int)local_488 < (int)ppppppuVar22) {
LAB_00131774:
          p_Var8 = (_Rb_tree_node_base *)(local_46c);
          if ((int)ppppppuVar18 + iVar24 <= (int)ppppppuVar33 + 1) goto joined_r0x00131856;
        }
        else {
          bVar23 = *(byte *)(*local_2e4 * (int)ppppppuVar33 + local_300 + (int)local_488);
          while (0x7c < bVar23) {
            local_118._0_4_ = (undefined1 **)((undefined1 **)((int)(undefined1 **)local_118 + -1));
            if ((int)(undefined1 **)local_118 < (int)ppppppuVar22) goto LAB_00131774;
            bVar23 = *(byte *)(*local_2e4 * (int)ppppppuVar33 + local_300 +
                              (int)(undefined1 **)local_118);
          }
          p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
          if (local_5a0 == (_Rb_tree_node_base *)0x0) {
LAB_0013191c:
            local_528 = (undefined4 *******)((undefined4 *******)&local_118);
            p_Var8 = (_Rb_tree_node_base *)(FUN_0012a6a8((int)((int)auStack_478),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_528)));
            local_5a0 = (_Rb_tree_node_base *)(local_470);
            iVar24 = local_47c;
            ppppppuVar18 = (undefined4 ******)(local_484);
          }
          else {
            p_Var7 = (_Rb_tree_node_base *)(local_5a0);
            do {
              if (*(int *)(p_Var7 + 0x10) < (int)(undefined1 **)local_118) {
                p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
              }
              else {
                p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
                p_Var8 = (_Rb_tree_node_base *)(p_Var7);
              }
              p_Var7 = (_Rb_tree_node_base *)(p_Var19);
            } while (p_Var19 != (_Rb_tree_node_base *)0x0);
            if ((p_Var8 == (_Rb_tree_node_base *)&local_474) ||
               ((int)(undefined1 **)local_118 < *(int *)(p_Var8 + 0x10))) goto LAB_0013191c;
          }
          *(int *)(p_Var8 + 0x14) = *(int *)(p_Var8 + 0x14) + 1;
          p_Var8 = (_Rb_tree_node_base *)(local_46c);
          if ((int)ppppppuVar18 + iVar24 <= (int)ppppppuVar33 + 1) goto joined_r0x00131856;
        }
        ppppppuVar33 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar33 + 1));
      } while( true );
    }
    local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    ppppppuVar22 = (undefined4 ******)(local_488);
    goto LAB_00131872;
  }
  ceres_24f8a8((undefined4 *)(auStack_510),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
               ,(undefined4)(0xc02));
  poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_510)));
  std__operator(poVar10,"sperateRoom contour empty(2)");
  ceres_24ff84((undefined4 *)(auStack_510));
  goto LAB_00131ec2;
joined_r0x00131856:
  if (p_Var8 == (_Rb_tree_node_base *)&local_474) goto LAB_00131f70;
  if (10 < *(int *)(p_Var8 + 0x14)) {
    ppppppuVar22 = (undefined4 ******)(*(undefined4 *******)(p_Var8 + 0x10));
    if (*(undefined4 *******)(p_Var8 + 0x10) != (undefined4 ******)0xffffffff) goto LAB_00131872;
    goto LAB_00131f70;
  }
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
  goto joined_r0x00131856;
LAB_00131f70:
  ppppppuVar22 = (undefined4 ******)(local_488);
LAB_00131872:
  FUN_0003226c((undefined4)(auStack_478),(void *)(local_5a0));
  local_470 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  ppppppuVar18 = (undefined4 ******)((undefined4 ******)((int)local_488 + local_480));
  local_464 = 0;
  ppppppuVar33 = (undefined4 ******)(ppppppuVar18 + 5);
  local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_47c);
  if ((int)param_1[3] <= (int)ppppppuVar33) {
    ppppppuVar33 = (undefined4 ******)((undefined4 ******)(param_1[3] - 1));
  }
  local_46c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
  local_468 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
  if ((int)local_484 < local_47c + (int)local_484) {
    local_59c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    ppppppuVar34 = (undefined4 ******)(local_484);
    ppppppuVar36 = (undefined4 ******)(local_484);
    do {
      local_118._0_4_ = (undefined1 **)((undefined1 **)ppppppuVar18);
      if ((int)ppppppuVar33 < (int)ppppppuVar18) {
LAB_00131902:
        if ((int)local_5a0 + (int)ppppppuVar36 <= (int)ppppppuVar34 + 1) goto LAB_00131988;
      }
      else {
        bVar23 = *(byte *)(*local_2e4 * (int)ppppppuVar34 + local_300 + (int)ppppppuVar18);
        while (0x7c < bVar23) {
          local_118._0_4_ = (undefined1 **)((undefined1 **)((int)(undefined1 **)local_118 + 1));
          if ((int)ppppppuVar33 < (int)(undefined1 **)local_118) goto LAB_00131902;
          bVar23 = *(byte *)(*local_2e4 * (int)ppppppuVar34 + local_300 +
                            (int)(undefined1 **)local_118);
        }
        p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
        if (local_59c == (_Rb_tree_node_base *)0x0) {
LAB_00131a3c:
          local_524 = (undefined4 *******)((undefined4 *******)&local_118);
          p_Var8 = (_Rb_tree_node_base *)(FUN_0012a6a8((int)((int)auStack_478),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_524)));
          local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_47c);
          local_59c = (_Rb_tree_node_base *)(local_470);
          ppppppuVar36 = (undefined4 ******)(local_484);
        }
        else {
          p_Var7 = (_Rb_tree_node_base *)(local_59c);
          do {
            if (*(int *)(p_Var7 + 0x10) < (int)(undefined1 **)local_118) {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
            }
            else {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
              p_Var8 = (_Rb_tree_node_base *)(p_Var7);
            }
            p_Var7 = (_Rb_tree_node_base *)(p_Var19);
          } while (p_Var19 != (_Rb_tree_node_base *)0x0);
          if ((p_Var8 == (_Rb_tree_node_base *)&local_474) ||
             ((int)(undefined1 **)local_118 < *(int *)(p_Var8 + 0x10))) goto LAB_00131a3c;
        }
        *(int *)(p_Var8 + 0x14) = *(int *)(p_Var8 + 0x14) + 1;
        if ((int)local_5a0 + (int)ppppppuVar36 <= (int)ppppppuVar34 + 1) goto LAB_00131988;
      }
      ppppppuVar34 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar34 + 1));
      ppppppuVar18 = (undefined4 ******)((undefined4 ******)((int)local_488 + local_480));
    } while( true );
  }
  local_59c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_00131f8c:
  local_594 = (undefined4 ******)((undefined4 ******)((int)local_488 + local_480));
  goto LAB_001319b2;
joined_r0x00131ab6:
  if (p_Var8 == (_Rb_tree_node_base *)&local_474) goto LAB_00131f82;
  if (10 < *(int *)(p_Var8 + 0x14)) {
    ppppppuVar33 = (undefined4 ******)(*(undefined4 *******)(p_Var8 + 0x10));
    if (*(undefined4 *******)(p_Var8 + 0x10) != (undefined4 ******)0xffffffff) goto LAB_00131ad2;
    goto LAB_00131f82;
  }
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
  goto joined_r0x00131ab6;
LAB_00131f82:
  ppppppuVar33 = (undefined4 ******)(local_484);
  goto LAB_00131ad2;
LAB_00131ccc:
  p_Var8 = (_Rb_tree_node_base *)(local_59c);
  if (local_46c == (_Rb_tree_node_base *)&local_474) goto LAB_00131f64;
  iVar24 = -1;
  p_Var8 = (_Rb_tree_node_base *)(local_46c);
  do {
    if (10 < *(int *)(p_Var8 + 0x14)) {
      iVar24 = *(int *)(p_Var8 + 0x10);
    }
    p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
  } while (p_Var8 != (_Rb_tree_node_base *)&local_474);
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)extraout_r2);
  if (iVar24 == -1) goto LAB_00131f64;
  goto LAB_00131cf2;
LAB_00131988:
  if (local_46c == (_Rb_tree_node_base *)&local_474) goto LAB_00131f8c;
  local_594 = (undefined4 ******)((undefined4 ******)0xffffffff);
  p_Var8 = (_Rb_tree_node_base *)(local_46c);
  do {
    if (10 < *(int *)(p_Var8 + 0x14)) {
      local_594 = (undefined4 ******)(*(undefined4 *******)(p_Var8 + 0x10));
    }
    p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var8));
  } while (p_Var8 != (_Rb_tree_node_base *)&local_474);
  if (local_594 == (undefined4 ******)0xffffffff) goto LAB_00131f8c;
LAB_001319b2:
  ppppppuVar33 = (undefined4 ******)((undefined4 ******)0x0);
  FUN_0003226c((undefined4)(auStack_478),(void *)(local_59c));
  local_470 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_464 = 0;
  if (0x14 < (int)local_484) {
    ppppppuVar33 = (undefined4 ******)(local_484 + -5);
  }
  if ((int)local_488 < (int)local_488 + local_480) {
    local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    iVar24 = local_480;
    ppppppuVar18 = (undefined4 ******)(local_488);
    ppppppuVar34 = (undefined4 ******)(local_488);
    local_46c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
    local_468 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
    do {
      local_118._0_4_ = (undefined1 **)((undefined1 **)local_484);
      if ((int)local_484 < (int)ppppppuVar33) {
LAB_00131a2a:
        p_Var8 = (_Rb_tree_node_base *)(local_46c);
        if ((int)ppppppuVar34 + iVar24 <= (int)ppppppuVar18 + 1) goto joined_r0x00131ab6;
      }
      else {
        bVar23 = *(byte *)((int)ppppppuVar18 + *local_2e4 * (int)local_484 + local_300);
        while (0x7c < bVar23) {
          local_118._0_4_ = (undefined1 **)((undefined1 **)((int)(undefined1 **)local_118 + -1));
          if ((int)(undefined1 **)local_118 < (int)ppppppuVar33) goto LAB_00131a2a;
          bVar23 = *(byte *)((int)ppppppuVar18 +
                            *local_2e4 * (int)(undefined1 **)local_118 + local_300);
        }
        p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
        if (local_5a0 == (_Rb_tree_node_base *)0x0) {
LAB_00131a82:
          local_520 = (undefined4 *******)((undefined4 *******)&local_118);
          p_Var8 = (_Rb_tree_node_base *)(FUN_0012a6a8((int)((int)auStack_478),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_520)));
          local_5a0 = (_Rb_tree_node_base *)(local_470);
          iVar24 = local_480;
          ppppppuVar34 = (undefined4 ******)(local_488);
        }
        else {
          p_Var7 = (_Rb_tree_node_base *)(local_5a0);
          do {
            if (*(int *)(p_Var7 + 0x10) < (int)(undefined1 **)local_118) {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
            }
            else {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
              p_Var8 = (_Rb_tree_node_base *)(p_Var7);
            }
            p_Var7 = (_Rb_tree_node_base *)(p_Var19);
          } while (p_Var19 != (_Rb_tree_node_base *)0x0);
          if (p_Var8 == (_Rb_tree_node_base *)&local_474) goto LAB_00131a82;
          if ((int)(undefined1 **)local_118 < *(int *)(p_Var8 + 0x10)) goto LAB_00131a82;
        }
        *(int *)(p_Var8 + 0x14) = *(int *)(p_Var8 + 0x14) + 1;
        p_Var8 = (_Rb_tree_node_base *)(local_46c);
        if ((int)ppppppuVar34 + iVar24 <= (int)ppppppuVar18 + 1) goto joined_r0x00131ab6;
      }
      ppppppuVar18 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar18 + 1));
    } while( true );
  }
  local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  ppppppuVar33 = (undefined4 ******)(local_484);
  local_46c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
  local_468 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
LAB_00131ad2:
  FUN_0003226c((undefined4)(auStack_478),(void *)(local_5a0));
  local_118._0_4_ = (undefined1 **)((undefined1 **)(local_47c + (int)local_484));
  ppppppuVar18 = (undefined4 ******)((undefined4 ******)((undefined1 **)local_118 + 5));
  local_470 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_464 = 0;
  if ((int)param_1[2] <= (int)ppppppuVar18) {
    ppppppuVar18 = (undefined4 ******)((undefined4 ******)(param_1[2] - 1));
  }
  local_59c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_480);
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)local_488 + local_480));
  local_46c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
  local_468 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
  if ((int)local_488 < (int)local_488 + local_480) {
    local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_488);
    ppppppuVar34 = (undefined4 ******)(local_488);
    do {
      if ((int)(undefined1 **)local_118 <= (int)ppppppuVar18) {
        bVar23 = *(byte *)((int)ppppppuVar34 + *local_2e4 * (int)(undefined1 **)local_118 + local_300
                          );
        while (0x7c < bVar23) {
          local_118._0_4_ = (undefined1 **)((undefined1 **)((int)(undefined1 **)local_118 + 1));
          if ((int)ppppppuVar18 < (int)(undefined1 **)local_118) goto LAB_00131b64;
          bVar23 = *(byte *)((int)ppppppuVar34 +
                            *local_2e4 * (int)(undefined1 **)local_118 + local_300);
        }
        p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_474);
        p_Var7 = (_Rb_tree_node_base *)(local_470);
        if (local_470 == (_Rb_tree_node_base *)0x0) {
LAB_00131bae:
          local_51c = (undefined4 *******)((undefined4 *******)&local_118);
          p_Var8 = (_Rb_tree_node_base *)(FUN_0012a6a8((int)((int)auStack_478),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_51c)));
          local_5a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_488);
          local_59c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_480);
        }
        else {
          do {
            if (*(int *)(p_Var7 + 0x10) < (int)(undefined1 **)local_118) {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
            }
            else {
              p_Var19 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
              p_Var8 = (_Rb_tree_node_base *)(p_Var7);
            }
            p_Var7 = (_Rb_tree_node_base *)(p_Var19);
          } while (p_Var19 != (_Rb_tree_node_base *)0x0);
          if ((p_Var8 == (_Rb_tree_node_base *)&local_474) ||
             ((int)(undefined1 **)local_118 < *(int *)(p_Var8 + 0x10))) goto LAB_00131bae;
        }
        *(int *)(p_Var8 + 0x14) = *(int *)(p_Var8 + 0x14) + 1;
      }
LAB_00131b64:
      ppppppuVar34 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar34 + 1));
      if ((int)local_5a0 + (int)local_59c <= (int)ppppppuVar34) goto LAB_00131ccc;
      local_118._0_4_ = (undefined1 **)((undefined1 **)(local_47c + (int)local_484));
    } while( true );
  }
LAB_00131f64:
  iVar24 = local_47c + (int)local_484;
LAB_00131cf2:
  local_4a0 = (int *)((int *)0x0);
  local_49c = (int *)((int *)0x0);
  local_498 = (int *)((int *)0x0);
  local_118 = CONCAT44(ppppppuVar33,ppppppuVar22);
  FUN_0012e7c0((undefined4 *)(&local_4a0),(undefined4 *)((undefined4 *)&local_118),(undefined4)(p_Var8),(undefined4)(0));
  local_118 = CONCAT44(ppppppuVar33,local_594);
  if (local_49c == local_498) {
    FUN_0012e7c0((undefined4 *)(&local_4a0),(undefined4 *)((undefined4 *)&local_118),(undefined4)(local_498),(undefined4)(local_49c));
  }
  else {
    if (local_49c != (int *)0x0) {
      *local_49c = (int)local_594;
      local_49c[1] = (int)ppppppuVar33;
    }
    local_49c = (int *)(local_49c + 2);
  }
  local_118._0_4_ = (undefined1 **)((undefined1 **)local_594);
  if (local_49c == local_498) {
    local_118._4_4_ = iVar24;
    FUN_0012e7c0((undefined4 *)(&local_4a0),(undefined4 *)((undefined4 *)&local_118),(undefined4)(local_498),(undefined4)(local_49c));
  }
  else {
    if (local_49c != (int *)0x0) {
      *local_49c = (int)local_594;
      local_49c[1] = iVar24;
    }
    local_49c = (int *)(local_49c + 2);
  }
  local_118 = CONCAT44(iVar24,ppppppuVar22);
  if (local_49c == local_498) {
    FUN_0012e7c0((undefined4 *)(&local_4a0),(undefined4 *)((undefined4 *)&local_118),(undefined4)(local_498),(undefined4)(local_49c));
  }
  else {
    if (local_49c != (int *)0x0) {
      *local_49c = (int)ppppppuVar22;
      local_49c[1] = iVar24;
    }
    local_49c = (int *)(local_49c + 2);
  }
  pppppppuVar26 = (undefined4 *******)(local_4b4);
  if (local_4b4 == local_4b0) {
    FUN_000542d8((undefined4 *)(&local_4b8),(undefined4 *)(&local_4a0));
  }
  else if (local_4b4 != (undefined4 *******)0x0) {
    local_4b4[1] = (undefined4 ******)((undefined4 ******)0x0);
    *local_4b4 = (undefined4 ******)((undefined4 ******)0x0);
    uVar14 = (int)local_49c - (int)local_4a0;
    local_4b4[2] = (undefined4 ******)((undefined4 ******)0x0);
    if ((int)uVar14 >> 3 == 0) {
      ppppppuVar22 = (undefined4 ******)((undefined4 ******)0x0);
    }
    else {
      if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      ppppppuVar22 = (undefined4 ******)(operator_new(uVar14));
    }
    *pppppppuVar26 = (undefined4 ******)(ppppppuVar22);
    pppppppuVar26[1] = (undefined4 ******)(ppppppuVar22);
    pppppppuVar26[2] = (undefined4 ******)((undefined4 ******)(uVar14 + (int)ppppppuVar22));
    if (local_4a0 != local_49c) {
      piVar35 = (int *)(local_4a0);
      ppppppuVar33 = (undefined4 ******)(ppppppuVar22);
      do {
        if (ppppppuVar33 != (undefined4 ******)0x0) {
          *ppppppuVar33 = (undefined4 *****)((undefined4 *****)*piVar35);
          ppppppuVar33[1] = (undefined4 *****)((undefined4 *****)piVar35[1]);
        }
        piVar35 = (int *)(piVar35 + 2);
        ppppppuVar33 = (undefined4 ******)(ppppppuVar33 + 2);
      } while (local_49c != piVar35);
      ppppppuVar22 = (undefined4 ******)((undefined4 ******)
                     ((int)ppppppuVar22 + ((int)local_49c - (int)(local_4a0 + 2) & 0xfffffff8U) + 8))
      ;
    }
    pppppppuVar26[1] = (undefined4 ******)(ppppppuVar22);
  }
  piVar35 = (int *)(local_4a0);
  local_4a0 = (int *)((int *)0x0);
  local_49c = (int *)((int *)0x0);
  local_498 = (int *)((int *)0x0);
  if (piVar35 != (int *)0x0) {
    operator_delete(piVar35);
  }
  local_118 = 0x8003000c00465190;
  local_110 = ZEXT48(local_4b8);
  local_108 = local_108 & 0xffffffff00000000;
  uVar41 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_118),(undefined4)(0));
  pppppppuVar26 = (undefined4 *******)(local_4b8);
  if (BITCAST(double, CONCAT44(extraout_s1_00,uVar41)) <= 1200.0) {
    ceres_24f8a8((undefined4 *)(auStack_508),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
                 ,(undefined4)(0xcfb));
    poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_508)));
    std____ostream_insert_char_std__char_traits_char
              (poVar10,"seprateRoom rectangle area(<=3) ==",0x22);
    std__ostream___M_insert_double(BITCAST(double, CONCAT44(extraout_s1_00,uVar41)));
    ceres_24ff84((undefined4 *)(auStack_508));
  }
  else {
    puVar5 = (undefined4 *)((undefined4 *)param_2[1]);
    if (puVar5 == (undefined4 *)param_2[2]) {
      FUN_000542d8((undefined4 *)(param_2),(undefined4 *)(local_4b8));
      local_574 = 1;
    }
    else {
      puVar39 = (undefined4 *)(puVar5);
      if (puVar5 != (undefined4 *)0x0) {
        ppppppuVar33 = (undefined4 ******)(local_4b8[1]);
        ppppppuVar22 = (undefined4 ******)(*local_4b8);
        *puVar5 = 0;
        puVar5[1] = 0;
        uVar14 = (int)ppppppuVar33 - (int)ppppppuVar22;
        puVar5[2] = 0;
        if ((int)uVar14 >> 3 == 0) {
          puVar9 = (undefined4 *)((undefined4 *)0x0);
        }
        else {
          if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar9 = (undefined4 *)(operator_new(uVar14));
          puVar39 = (undefined4 *)((undefined4 *)param_2[1]);
        }
        *puVar5 = puVar9;
        puVar5[2] = uVar14 + (int)puVar9;
        puVar5[1] = puVar9;
        ppppppuVar22 = (undefined4 ******)(*pppppppuVar26);
        ppppppuVar33 = (undefined4 ******)(pppppppuVar26[1]);
        if (ppppppuVar22 != ppppppuVar33) {
          ppppppuVar18 = (undefined4 ******)(ppppppuVar22);
          puVar37 = (undefined4 *)(puVar9);
          do {
            if (puVar37 != (undefined4 *)0x0) {
              *puVar37 = *ppppppuVar18;
              puVar37[1] = ppppppuVar18[1];
            }
            ppppppuVar18 = (undefined4 ******)(ppppppuVar18 + 2);
            puVar37 = (undefined4 *)(puVar37 + 2);
          } while (ppppppuVar33 != ppppppuVar18);
          puVar9 = (undefined4 *)((undefined4 *)
                   ((int)puVar9 + ((int)ppppppuVar33 - (int)(ppppppuVar22 + 2) & 0xfffffff8U) + 8));
        }
        puVar5[1] = puVar9;
      }
      local_574 = 1;
      param_2[1] = puVar39 + 3;
    }
  }
  if (local_4a0 != (int *)0x0) {
    operator_delete(local_4a0);
  }
  FUN_0003226c((undefined4)(auStack_478),(void *)(local_470));
  FUN_00050150((int)((int)&local_310));
  if (local_4ac != (int *)0x0) {
    operator_delete(local_4ac);
  }
LAB_00131ec2:
  pppppppuVar26 = (undefined4 *******)(local_4b4);
  pppppppuVar13 = (undefined4 *******)(local_4b8);
  if (local_4b8 != local_4b4) {
    do {
      if (*pppppppuVar13 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar13);
      }
      pppppppuVar13 = (undefined4 *******)(pppppppuVar13 + 3);
    } while (pppppppuVar26 != pppppppuVar13);
    pppppppuVar26 = (undefined4 *******)(local_4b8);
  }
  if (pppppppuVar26 != (undefined4 *******)0x0) {
    operator_delete(pppppppuVar26);
  }
  FUN_00050150((int)((int)&local_348));
  if (local_4c4 != (void *)0x0) {
    operator_delete(local_4c4);
  }
  FUN_00050150((int)((int)&local_380));
LAB_00131bce:
  pppppppuVar26 = (undefined4 *******)(local_4cc);
  pppppppuVar13 = (undefined4 *******)(local_4d0);
  if (local_4d0 != local_4cc) {
    do {
      if (*pppppppuVar13 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar13);
      }
      pppppppuVar13 = (undefined4 *******)(pppppppuVar13 + 3);
    } while (pppppppuVar26 != pppppppuVar13);
    pppppppuVar26 = (undefined4 *******)(local_4d0);
  }
  if (pppppppuVar26 != (undefined4 *******)0x0) {
    operator_delete(pppppppuVar26);
  }
  if (local_3a4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_3a4);
      iVar24 = *local_3a4;
      bVar40 = (bool)hasExclusiveAccess(local_3a4);
    } while (!bVar40);
    *local_3a4 = iVar24 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar24 == 1) {
      opencv_28289c((int)((int)&local_3b8));
    }
  }
  iVar24 = 0;
  local_398 = 0;
  local_39c = 0;
  local_3a0 = 0;
  local_3a8 = 0;
  if (0 < local_3b4) {
    puVar5 = (undefined4 *)(local_390 + -1);
    do {
      puVar5 = (undefined4 *)(puVar5 + 1);
      *puVar5 = 0;
      iVar24 = iVar24 + 1;
    } while (iVar24 < local_3b4);
  }
  local_3a4 = (int *)((int *)0x0);
  if (local_38c != &local_388) {
    opencv_27f94c((int)((int)local_38c));
  }
  puVar5 = (undefined4 *)(local_4d8);
  puVar39 = (undefined4 *)(local_4dc);
  if (local_4dc != local_4d8) {
    do {
      if ((void *)*puVar39 != (void *)0x0) {
        operator_delete((void *)*puVar39);
      }
      puVar39 = (undefined4 *)(puVar39 + 3);
    } while (puVar5 != puVar39);
    puVar5 = (undefined4 *)(local_4dc);
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  if (local_4e8 != (void *)0x0) {
    operator_delete(local_4e8);
  }
  pppppppuVar26 = (undefined4 *******)(local_4f0);
  pppppppuVar13 = (undefined4 *******)(local_4f4);
  if (local_4f4 != local_4f0) {
    do {
      if (*pppppppuVar13 != (undefined4 ******)0x0) {
        operator_delete(*pppppppuVar13);
      }
      pppppppuVar13 = (undefined4 *******)(pppppppuVar13 + 3);
    } while (pppppppuVar26 != pppppppuVar13);
    pppppppuVar26 = (undefined4 *******)(local_4f4);
  }
  if (pppppppuVar26 != (undefined4 *******)0x0) {
    operator_delete(pppppppuVar26);
  }
  FUN_00050150((int)((int)&local_3f0));
  FUN_00050150((int)((int)&local_428));
  FUN_00050150((int)((int)&local_460));
  if (local_500 != (undefined4 *******)0x0) {
    operator_delete(local_500);
  }
  return local_574;
}

