
void FUN_0010c3e8(char *param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  byte *pbVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  float *pfVar7;
  undefined4 extraout_r1;
  byte bVar8;
  int iVar9;
  pthread_mutex_t *__mutex;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  undefined8 uVar21;
  void ***local_138;
  void **local_134;
  int local_11c;
  int local_118;
  void *local_114;
  void *local_110;
  undefined4 local_10c;
  void *local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  void *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 ***local_a8;
  undefined4 local_a4;
  undefined4 **local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int aiStack_90 [10];
  void **local_68;
  float local_64;
  void *local_60;
  float *local_5c;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  undefined4 local_44;
  void **local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  FUN_000b1878((undefined4 *)(aiStack_90));
  if (*param_1 != '\0') {
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c));
    local_114 = (void *)((void *)0x0);
    local_110 = (void *)((void *)0x0);
    local_10c = 0;
    local_108 = (void *)((void *)0x0);
    local_104 = 0;
    local_100 = 0;
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    if ((*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) ||
       (pbVar10 = (byte *)(*(byte **)(param_1 + 900)),
       pbVar4 = (byte *)(FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)(pbVar10))), pbVar10 == pbVar4)) {
      pthread_mutex_unlock(__mutex);
      if (local_108 != (void *)0x0) {
        operator_delete(local_108);
      }
      if (local_114 != (void *)0x0) {
        operator_delete(local_114);
      }
      goto LAB_0010c458;
    }
    piVar16 = (int *)((int *)(*(int *)(param_1 + 0x54) + -0x104));
    if (0 < *piVar16) {
      iVar11 = *(int *)(param_1 + 0x54) + -0xd4;
      iVar13 = 0;
      do {
        HintPreloadData(iVar11);
        local_a8 = (undefined4 ***)(BITCAST(undefined4 ***, (*(float *)(iVar11 + -0x2c) / *(float *)(param_1 + 4))));
        local_68 = (void **)(BITCAST(void **, (*(float *)(iVar11 + -0x28) / *(float *)(param_1 + 4))));
        FUN_001085f8((int *)((int *)&local_114),(float *)((float *)&local_a8),(float *)((float *)&local_68));
        iVar13 = iVar13 + 1;
        iVar11 = iVar11 + 8;
      } while (iVar13 < *piVar16);
    }
    FUN_0002dc6c((int *)((int *)&local_108),(int *)((int *)(param_1 + 0x380)));
    iVar11 = *(int *)(param_1 + 0x38c);
    iVar15 = *(int *)(param_1 + 0x390);
    iVar13 = *(int *)(param_1 + 0x398);
    iVar17 = *(int *)(param_1 + 0x394);
    pthread_mutex_unlock(__mutex);
    if ((*(int *)(param_1 + 0x508) != 0) &&
       (iVar5 = (**(code **)(param_1 + 0x50c))(param_1 + 0x500,&local_fc), iVar5 != 0)) {
      fVar20 = FUN_000a2ae0();
      fVar20 = (fVar20 / 2000.0) * 1.5;
      local_68 = (void **)(BITCAST(void **, ((fVar20 + local_f8) / *(float *)(param_1 + 4))));
      local_a8 = (undefined4 ***)(BITCAST(undefined4 ***, ((local_fc - fVar20) / *(float *)(param_1 + 4))));
      FUN_001085f8((int *)((int *)&local_114),(float *)((float *)&local_a8),(float *)((float *)&local_68));
      local_a8 = (undefined4 ***)(BITCAST(undefined4 ***, ((local_fc - fVar20) / *(float *)(param_1 + 4))));
      local_68 = (void **)(BITCAST(void **, ((local_f8 - fVar20) / *(float *)(param_1 + 4))));
      FUN_001085f8((int *)((int *)&local_114),(float *)((float *)&local_a8),(float *)((float *)&local_68));
      local_a8 = (undefined4 ***)(BITCAST(undefined4 ***, ((fVar20 + local_fc) / *(float *)(param_1 + 4))));
      local_68 = (void **)(BITCAST(void **, ((local_f8 - fVar20) / *(float *)(param_1 + 4))));
      FUN_001085f8((int *)((int *)&local_114),(float *)((float *)&local_a8),(float *)((float *)&local_68));
      local_a8 = (undefined4 ***)(BITCAST(undefined4 ***, ((fVar20 + local_fc) / *(float *)(param_1 + 4))));
      local_68 = (void **)(BITCAST(void **, ((fVar20 + local_f8) / *(float *)(param_1 + 4))));
      FUN_001085f8((int *)((int *)&local_114),(float *)((float *)&local_a8),(float *)((float *)&local_68));
    }
    local_138 = (void ***)(&local_68);
    local_68 = (void **)((void **)0x42ff400c);
    local_f0 = (undefined4 *)((undefined4 *)0x0);
    local_ec = (undefined4 *)((undefined4 *)0x0);
    local_60 = (void *)((void *)((int)local_110 - (int)local_114 >> 3));
    local_e8 = 0;
    local_54 = 0;
    local_50 = (void *)((void *)0x0);
    local_4c = (void *)((void *)0x0);
    local_44 = 0;
    local_34 = 0;
    local_38 = 0;
    local_40 = (void **)(&local_60);
    local_3c = (undefined4 *)(&local_38);
    local_64 = 2.8026e-45;
    local_5c = (float *)((float *)0x1);
    if (local_110 != local_114) {
      local_50 = (void *)(local_114);
      local_4c = (void *)(local_110);
      local_48 = (void *)(local_110);
      local_34 = 8;
      local_38 = 8;
    }
    local_58 = (void *)(local_50);
    opencv_28297c((undefined4 *)(local_c0),(undefined4)(local_138));
    local_a4 = 0x8003000c;
    local_a0 = (undefined4 **)(&local_f0);
    local_9c = 0;
    local_98 = 0;
    local_a8 = (undefined4 ***)((undefined4 ***)&DAT_004651c8);
    opencv_35c840((undefined4 *)(local_c0),(int *)((int *)&local_a8),(int)(0),(uint)(1));
    FUN_00050150((int)((int)local_138));
    puVar2 = (undefined4 *)(local_ec);
    local_e4 = (void *)((void *)0x0);
    local_e0 = 0;
    local_dc = 0;
    for (puVar12 = (undefined4 *)(local_f0); puVar2 != puVar12; puVar12 = (undefined4 *)(puVar12 + 2)) {
      local_64 = BITCAST(float, VCVT_S32_TO_F32(puVar12[1],(byte)(in_fpscr >> 0x16) & 3));
      local_64 = local_64 * *(float *)(param_1 + 4);
      fVar20 = BITCAST(float, VCVT_S32_TO_F32(*puVar12,(byte)(in_fpscr >> 0x16) & 3));
      local_68 = (void **)(BITCAST(void **, (fVar20 * *(float *)(param_1 + 4))));
      FUN_0010c3c4((int *)((int *)&local_e4),(undefined4 *)(local_138));
    }
    FUN_001019b8((uint *)((uint *)local_d8),(char *)("1"));
    FUN_000723e8((int *)(aiStack_90),(undefined4 *)(local_d8));
    if (local_d8[0] != auStack_d0) {
      operator_delete(local_d8[0]);
    }
    FUN_00109e50((int)((int)local_138),(int)((int)param_1),(int *)((int *)&local_e4));
    uVar21 = CONCAT44(extraout_r1,local_5c);
    pfVar7 = (float *)(local_5c);
    while (pfVar7 != &local_64) {
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)uVar21);
      iVar9 = *(short *)(p_Var6 + 0x10) - iVar11;
      iVar5 = *(short *)(p_Var6 + 0x12) - iVar15;
      if (-1 < iVar9 && -1 < iVar5) {
        bVar19 = SBORROW4(iVar17,iVar9);
        iVar14 = iVar17 - iVar9;
        bVar18 = iVar17 == iVar9;
        if (iVar9 < iVar17) {
          bVar19 = SBORROW4(iVar13,iVar5);
          iVar14 = iVar13 - iVar5;
          bVar18 = iVar13 == iVar5;
        }
        bVar8 = (byte)iVar9;
        pvVar1 = (void *)((void *)((ulonglong)uVar21 >> 0x20));
        if (!bVar18 && iVar14 < 0 == bVar19) {
          iVar5 = iVar5 * iVar17 + iVar9;
          bVar8 = *(byte *)((int)local_108 + iVar5) & 0xfd;
          pvVar1 = (void *)(local_108);
        }
        if (!bVar18 && iVar14 < 0 == bVar19) {
          *(byte *)((int)pvVar1 + iVar5) = bVar8;
        }
      }
      uVar21 = std___Rb_tree_increment(p_Var6);
      pfVar7 = (float *)((float *)uVar21);
    }
    FUN_001019b8((uint *)((uint *)local_c0),(char *)("2"));
    FUN_000723e8((int *)(aiStack_90),(undefined4 *)(local_c0));
    if (local_c0[0] != auStack_b8) {
      operator_delete(local_c0[0]);
    }
    if (0 < iVar13) {
      iVar13 = iVar13 + iVar15;
      iVar5 = 0;
      do {
        if (0 < iVar17) {
          iVar9 = iVar17 + iVar5;
          iVar14 = iVar11 - iVar5;
          do {
            if ((int)((uint)*(byte *)((int)local_108 + iVar5) << 0x1e) < 0) {
              local_11c = iVar14 + iVar5;
              local_118 = iVar15;
              if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_function_call();
              }
              (**(code **)(param_2 + 0xc))(param_2,&local_11c,&local_118);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar9);
        }
        iVar15 = iVar15 + 1;
      } while (iVar13 != iVar15);
    }
    FUN_001019b8((uint *)((uint *)&local_a8),(char *)("3"));
    FUN_000723e8((int *)(aiStack_90),(undefined4 *)(&local_a8));
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    FUN_0002fc74((undefined4)(local_138),(void *)(local_60));
    if (local_e4 != (void *)0x0) {
      operator_delete(local_e4);
    }
    if (local_f0 != (undefined4 *)0x0) {
      operator_delete(local_f0);
    }
    if (local_108 != (void *)0x0) {
      operator_delete(local_108);
    }
    if (local_114 != (void *)0x0) {
      operator_delete(local_114);
    }
  }
  local_134 = (void **)(&local_e4);
  ceres_24f8a8((undefined4 *)(local_134),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1ca1));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_134)));
  std____ostream_insert_char_std__char_traits_char(poVar3," t(for_each_non_current_voxels)=",0x20)
  ;
  FUN_00029584((uint *)((uint *)&local_68),(int *)(aiStack_90));
  std____ostream_insert_char_std__char_traits_char(poVar3,(char *)local_68,BITCAST(int, local_64));
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  ceres_24ff84((undefined4 *)(local_134));
LAB_0010c458:
  FUN_00063450((undefined4 *)(aiStack_90));
  return;
}

