/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

int FUN_000a9f50(int param_1,int *param_2,undefined4 *param_3,int param_4,float *param_5,
                float *param_6,char *param_7,int *param_8)

{
  void *pvVar1;
  void *pvVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  size_t __n;
  void *pvVar13;
  float fVar14;
  float fVar15;
  float extraout_s0;
  float fVar16;
  undefined8 unaff_d9;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  void *local_80;
  double *local_7c;
  double *local_78;
  void *local_74;
  void *local_70;
  int local_6c;
  undefined8 local_68;
  double local_60;
  
  if (param_4 < 0) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x4c));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"ctr error:trap_pose_index < 0",0x1d);
    goto LAB_000aa2f2;
  }
  local_80 = (void *)((void *)0x0);
  local_7c = (double *)((double *)0x0);
  local_78 = (double *)((double *)0x0);
  local_74 = (void *)((void *)0x0);
  local_70 = (void *)((void *)0x0);
  local_6c = 0;
  iVar12 = param_2[1];
  pvVar1 = (void *)(operator_new(4));
  pvVar2 = (void *)(local_74);
  __n = (int)local_70 - (int)local_74;
  if ((int)pvVar1 + __n != 0) {
    *(undefined4 *)((int)pvVar1 + __n) = *(undefined4 *)(iVar12 + -4);
  }
  if ((int)__n >> 2 == 0) {
    pvVar13 = (void *)((void *)(__n + 4 + (int)pvVar1));
    if (local_74 != (void *)0x0) goto LAB_000a9fb4;
  }
  else {
    memmove(pvVar1,local_74,__n);
    pvVar13 = (void *)((void *)(__n + 4 + (int)pvVar1));
LAB_000a9fb4:
    operator_delete(pvVar2);
  }
  local_6c = (int)pvVar1 + 4;
  local_74 = (void *)(pvVar1);
  local_70 = (void *)(pvVar13);
  FUN_000a9d9c((int *)((int *)&local_74),(void *)(pvVar13),(void *)((void *)*param_3),(void *)((void *)((int)*param_3 + param_4 * 4 + 4)));
  if ((uint)((int)local_70 - (int)local_74) >> 2 != 0) {
    uVar10 = 0;
    pvVar2 = (void *)(local_74);
    pvVar1 = (void *)(local_70);
    do {
      if (*(int *)(param_1 + 8) != 0) {
        iVar4 = *(int *)((int)pvVar2 + uVar10 * 4);
        iVar6 = *(int *)(param_1 + 8);
        iVar12 = param_1 + 4;
        do {
          if (*(int *)(iVar6 + 0x10) < iVar4) {
            iVar7 = *(int *)(iVar6 + 0xc);
          }
          else {
            iVar7 = *(int *)(iVar6 + 8);
            iVar12 = iVar6;
          }
          iVar6 = iVar7;
        } while (iVar7 != 0);
        if ((iVar12 != param_1 + 4) && (*(int *)(iVar12 + 0x10) <= iVar4)) {
          fVar14 = *(float *)(iVar12 + 0x14);
          uVar11 = *(undefined4 *)(iVar12 + 0x18);
          fVar16 = (*(float *)(iVar12 + 0x1c) - 1.5707964) + 3.1415927;
          if (6.2831855 < fVar16) {
            fVar15 = floorf(fVar16 / 6.2831855);
            fVar16 = fVar16 - fVar15 * 6.2831855;
          }
          else if (fVar16 < 0.0) {
            fVar15 = floorf(-fVar16 / 6.2831855);
            fVar16 = fVar16 + (fVar15 + 1.0) * 6.2831855;
          }
          local_88 = fVar14;
          local_84 = uVar11;
          fVar14 = FUN_000a2ae0();
          FUN_001fbd2c(fVar14 / 2000.0,fVar16 - 3.1415927,(float *)(&local_88),(float *)((float *)&local_68));
          if (local_7c == local_78) {
            FUN_000a98ec((undefined4 *)(&local_80),(float *)((float *)&local_68),(float *)((float *)((int)&local_68 + 4)));
            pvVar2 = (void *)(local_74);
            pvVar1 = (void *)(local_70);
          }
          else {
            if (local_7c != (double *)0x0) {
              *local_7c = (double)(float)local_68;
              local_7c[1] = BITCAST(double, local_68._4_4_);
            }
            local_7c = (double *)(local_7c + 2);
            pvVar2 = (void *)(local_74);
            pvVar1 = (void *)(local_70);
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((int)pvVar1 - (int)pvVar2 >> 2));
  }
  if ((uint)((int)local_7c - (int)local_80) < 0x20) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x5f));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"ctr error:out_obs_pose size is small",0x24);
    iVar12 = 0;
    ceres_24ff84((undefined4 *)((undefined4 *)&local_68));
  }
  else {
    iVar12 = *param_2;
    iVar6 = param_2[1];
    if (3 < iVar6 - iVar12) {
      iVar4 = 0;
      do {
        if (*(int *)(param_1 + 8) != 0) {
          iVar5 = *(int *)(iVar12 + iVar4 * 4);
          iVar8 = *(int *)(param_1 + 8);
          iVar7 = param_1 + 4;
          do {
            if (*(int *)(iVar8 + 0x10) < iVar5) {
              iVar9 = *(int *)(iVar8 + 0xc);
            }
            else {
              iVar9 = *(int *)(iVar8 + 8);
              iVar7 = iVar8;
            }
            iVar8 = iVar9;
          } while (iVar9 != 0);
          if ((iVar7 != param_1 + 4) && (*(int *)(iVar7 + 0x10) <= iVar5)) {
            fVar14 = *(float *)(iVar7 + 0x14);
            uVar11 = *(undefined4 *)(iVar7 + 0x18);
            fVar16 = (*(float *)(iVar7 + 0x1c) - 1.5707964) + 3.1415927;
            if (6.2831855 < fVar16) {
              fVar15 = floorf(fVar16 / 6.2831855);
              fVar16 = fVar16 - fVar15 * 6.2831855;
            }
            else if (fVar16 < 0.0) {
              fVar15 = floorf(-fVar16 / 6.2831855);
              fVar16 = fVar16 + (fVar15 + 1.0) * 6.2831855;
            }
            local_88 = fVar14;
            local_84 = uVar11;
            fVar14 = FUN_000a2ae0();
            FUN_001fbd2c(fVar14 / 2000.0,fVar16 - 3.1415927,(float *)(&local_88),(float *)(&local_90));
            local_68 = (double)local_90;
            local_60 = (double)local_8c;
            FUN_001fb938((undefined4)(&local_68),(int *)((int *)&local_80));
            fVar14 = FUN_000a2ae0();
            if ((fVar14 / 1000.0) * 0.8 < extraout_s0) {
              unaff_d9 = CONCAT44(local_90,local_8c);
              *param_8 = iVar4;
              iVar12 = 1;
              goto LAB_000aa236;
            }
            iVar12 = *param_2;
            iVar6 = param_2[1];
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6 - iVar12 >> 2);
    }
    ceres_24f8a8((undefined4 *)(&local_88),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x74));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_88)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"ctr error:find obs fail",0x17);
    iVar12 = 0;
    ceres_24ff84((undefined4 *)(&local_88));
  }
LAB_000aa236:
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  if (iVar12 != 0) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x81));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"ctr obs_pose:",0xd);
    fVar16 = BITCAST(float, ((ulonglong)unaff_d9 >> 0x20));
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar16));
    std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
    fVar14 = BITCAST(float, unaff_d9);
    std__ostream___M_insert_double((double)fVar14);
    ceres_24ff84((undefined4 *)((undefined4 *)&local_68));
    DataMemoryBarrier(0x1b);
    uVar10 = DAT_00480c40 & 1;
    if (((DAT_00480c40 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
      DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
      DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
      DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
      DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
      DAT_00480cb1 = (undefined1)uVar10;
      DAT_00480c44 = uVar10;
      DAT_00480c48 = uVar10;
      DAT_00480c4c = uVar10;
      DAT_00480c50 = uVar10;
      DAT_00480c54 = uVar10;
      DAT_00480c58 = uVar10;
      (*(uint *)&DAT_00480c60) = uVar10;
      DAT_00480c64 = uVar10;
      DAT_00480c70 = uVar10;
      (*(uint *)&DAT_00480c78) = uVar10;
      DAT_00480c7c = uVar10;
      DAT_00480c88 = uVar10;
      (*(uint *)&DAT_00480c90) = uVar10;
      DAT_00480c94 = uVar10;
      DAT_00480ca0 = uVar10;
      DAT_00480cbc = uVar10;
      DAT_00480ccc = uVar10;
      DAT_00480cd4 = uVar10;
      DAT_00480cd8 = uVar10;
      DAT_00480cdc = uVar10;
      DAT_00480ce0 = uVar10;
      DAT_00480ce4 = uVar10;
      DAT_00480ce8 = uVar10;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar10;
      DAT_00480d04 = uVar10;
      DAT_00480d08 = uVar10;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar6 = FUN_000a7638(-fVar14,fVar16,(int *)((int *)&DAT_00480c44),(int)(4));
    if (iVar6 != 0) {
      ceres_24f8a8((undefined4 *)((undefined4 *)&local_68),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x84))
      ;
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"ctr error: spose_in_virwall",0x1b);
LAB_000aa2f2:
      ceres_24ff84((undefined4 *)((undefined4 *)&local_68));
      return 0;
    }
    if (*param_7 != '\0') {
      fVar14 = (*param_6 - fVar14) * (*param_6 - fVar14) + (*param_5 - fVar16) * (*param_5 - fVar16)
      ;
      if (fVar14 < 0.0) {
        sqrtf(fVar14);
      }
      fVar16 = FUN_000a2ae0();
      if (SQRT(fVar14) < ((fVar16 / 1000.0) * 1.2 + 0.1) * 1.1) {
        ceres_24f8a8((undefined4 *)((undefined4 *)&local_68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),
                     (undefined4)(0x8d));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_68)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"ctr error: spose_in_dock,dock:",0x1e);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        std__ostream___M_insert_double((double)*param_6);
        goto LAB_000aa2f2;
      }
    }
  }
  return iVar12;
}

