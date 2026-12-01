
void FUN_000ecb44(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  uint va0;
  uint va1;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar6 = *(int *)(param_1 + 0x7e0);
  if (iVar6 == 1) {
    pvVar9 = (void *)(*(void **)(param_1 + 0x894));
    *(undefined4 *)(param_1 + 0x894) = 0;
    *(undefined4 *)(param_1 + 0x898) = 0;
    *(undefined4 *)(param_1 + 0x89c) = 0;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    iVar6 = 100;
    do {
      while( true ) {
        iVar10 = iVar6;
        iVar6 = rand();
        iVar2 = rand();
        iVar3 = rand();
        fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
        fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
        fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
        pfVar7 = (float *)(*(float **)(param_1 + 0x898));
        fVar12 = fVar12 * 4.656613e-10 * 0.007;
        fVar13 = fVar13 * 4.656613e-10 * 0.007;
        fVar11 = fVar11 * 4.656613e-10 * 0.007;
        local_3c = ((fVar12 + fVar12) - 0.007) + 0.0;
        local_38 = ((fVar13 + fVar13) - 0.007) + 0.0;
        local_34 = ((fVar11 + fVar11) - 0.007) - 9.8;
        if (pfVar7 != *(float **)(param_1 + 0x89c)) break;
        FUN_000e7948((int *)((int *)(param_1 + 0x894)),(undefined4 *)(&local_3c));
        iVar6 = iVar10 + -1;
        if (iVar10 + -1 == 0) goto LAB_000eccb8;
      }
      if (pfVar7 != (float *)0x0) {
        *pfVar7 = local_3c;
        pfVar7[1] = local_38;
        pfVar7[2] = local_34;
        *pfVar7 = local_3c;
        pfVar7[1] = local_38;
        pfVar7[2] = local_34;
      }
      *(float **)(param_1 + 0x898) = (float *)(pfVar7 + 3);
      iVar6 = iVar10 + -1;
    } while (iVar10 + -1 != 0);
LAB_000eccb8:
    iVar10 = iVar10 + -1;
    pvVar9 = (void *)(*(void **)(param_1 + 0x25e8));
    *(int *)(param_1 + 0x25e8) = iVar10;
    *(int *)(param_1 + 0x25ec) = iVar10;
    *(int *)(param_1 + 0x25f0) = iVar10;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    iVar6 = 100;
    do {
      while( true ) {
        iVar3 = iVar6;
        iVar6 = rand();
        iVar2 = rand();
        fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
        fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
        pfVar7 = (float *)(*(float **)(param_1 + 0x25ec));
        fVar12 = fVar12 * 4.656613e-10 * 0.008726646;
        fVar11 = fVar11 * 4.656613e-10 * 0.008726646;
        local_3c = ((fVar12 + fVar12) - 0.008726646) + 0.0;
        local_38 = ((fVar11 + fVar11) - 0.008726646) + 0.0;
        if (pfVar7 != *(float **)(param_1 + 0x25f0)) break;
        FUN_000e7874((int *)((int *)(param_1 + 0x25e8)),(undefined4 *)(&local_3c));
        iVar6 = iVar3 + -1;
        if (iVar3 + -1 == 0) goto LAB_000ecd5c;
      }
      if (pfVar7 != (float *)0x0) {
        *pfVar7 = local_3c;
        pfVar7[1] = local_38;
        *pfVar7 = local_3c;
        pfVar7[1] = local_38;
      }
      *(float **)(param_1 + 0x25ec) = (float *)(pfVar7 + 2);
      iVar6 = iVar3 + -1;
    } while (iVar3 + -1 != 0);
LAB_000ecd5c:
    *(int *)(param_1 + 0x7e0) = iVar3 + -1;
    ceres_24f8a8((undefined4 *)(&local_3c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/sensor_fusion/pose_pre_byacc.cpp")
                 ,(undefined4)(0x20e));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_3c)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"acc offset 0",0xc);
    ceres_24ff84((undefined4 *)(&local_3c));
LAB_000ecbca:
    *(undefined4 *)(param_1 + 0x920) = 0;
    *(undefined4 *)(param_1 + 0x2650) = 0;
    return;
  }
  if (iVar6 == 0) {
    pvVar9 = (void *)(*(void **)(param_1 + 0x894));
    if ((uint)((*(int *)(param_1 + 0x898) - (int)pvVar9 >> 2) * -0x55555555) < 0xb) {
      *(undefined4 *)(param_1 + 0x7e0) = 1;
    }
    else {
      FUN_000e6128((int)(param_1));
      FUN_000e6360((int)(param_1));
      FUN_000ebcfc((int)(param_1));
      FUN_000ec5a0((int)(param_1));
      FUN_000ec5a0((int)(param_1));
      pvVar9 = (void *)(*(void **)(param_1 + 0x894));
      *(undefined4 *)(param_1 + 0x7e0) = 0xffffffff;
    }
    pvVar1 = (void *)(*(void **)(param_1 + 0x25e8));
    *(undefined4 *)(param_1 + 0x920) = 0;
    *(undefined4 *)(param_1 + 0x2650) = 0;
    *(undefined4 *)(param_1 + 0x25e8) = 0;
    *(undefined4 *)(param_1 + 0x894) = 0;
    *(undefined4 *)(param_1 + 0x898) = 0;
    *(undefined4 *)(param_1 + 0x89c) = 0;
    *(undefined4 *)(param_1 + 0x25ec) = 0;
    *(undefined4 *)(param_1 + 0x25f0) = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    if (pvVar9 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar9);
    return;
  }
  if ((iVar6 != -1) ||
     (puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0x888)),
     (*(int *)(param_1 + 0x88c) - (int)puVar8 >> 2) * -0x55555555 != 10)) goto LAB_000ecbca;
  *(undefined4 *)(param_1 + 0x8a8) = *puVar8;
  *(undefined4 *)(param_1 + 0x8ac) = puVar8[1];
  *(undefined4 *)(param_1 + 0x8b0) = puVar8[2];
  *(undefined4 *)(param_1 + 0x8b4) = puVar8[3];
  *(undefined4 *)(param_1 + 0x8b8) = puVar8[4];
  *(undefined4 *)(param_1 + 0x8bc) = puVar8[5];
  *(undefined4 *)(param_1 + 0x8c0) = puVar8[6];
  *(undefined4 *)(param_1 + 0x8c4) = puVar8[7];
  *(undefined4 *)(param_1 + 0x8c8) = puVar8[8];
  *(undefined4 *)(param_1 + 0x8cc) = puVar8[9];
  *(undefined4 *)(param_1 + 0x8d0) = puVar8[10];
  *(undefined4 *)(param_1 + 0x8d4) = puVar8[0xb];
  *(undefined4 *)(param_1 + 0x8d8) = puVar8[0xc];
  *(undefined4 *)(param_1 + 0x8dc) = puVar8[0xd];
  *(undefined4 *)(param_1 + 0x8e0) = puVar8[0xe];
  *(undefined4 *)(param_1 + 0x8e4) = puVar8[0xf];
  *(undefined4 *)(param_1 + 0x8e8) = puVar8[0x10];
  *(undefined4 *)(param_1 + 0x8ec) = puVar8[0x11];
  *(undefined4 *)(param_1 + 0x8f0) = puVar8[0x12];
  *(undefined4 *)(param_1 + 0x8f4) = puVar8[0x13];
  *(undefined4 *)(param_1 + 0x8f8) = puVar8[0x14];
  *(undefined4 *)(param_1 + 0x8fc) = puVar8[0x15];
  *(undefined4 *)(param_1 + 0x900) = puVar8[0x16];
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25dc));
  *(undefined4 *)(param_1 + 0x904) = puVar8[0x17];
  *(undefined4 *)(param_1 + 0x908) = puVar8[0x18];
  va1 = *(int *)(param_1 + 0x25e0) - (int)puVar5 >> 3;
  *(undefined4 *)(param_1 + 0x90c) = puVar8[0x19];
  *(undefined4 *)(param_1 + 0x910) = puVar8[0x1a];
  *(undefined4 *)(param_1 + 0x914) = puVar8[0x1b];
  *(undefined4 *)(param_1 + 0x918) = puVar8[0x1c];
  *(undefined4 *)(param_1 + 0x91c) = puVar8[0x1d];
  if (va1 != 0) {
    *(undefined4 *)(param_1 + 0x2600) = *puVar5;
    *(undefined4 *)(param_1 + 0x2604) = puVar5[1];
    if (va1 < 2) {
      va0 = 1;
      goto LAB_000ed01e;
    }
    *(undefined4 *)(param_1 + 0x2608) = puVar5[2];
    *(undefined4 *)(param_1 + 0x260c) = puVar5[3];
    if (va1 != 2) {
      *(undefined4 *)(param_1 + 0x2610) = puVar5[4];
      *(undefined4 *)(param_1 + 0x2614) = puVar5[5];
      if (va1 != 3) {
        *(undefined4 *)(param_1 + 0x2618) = puVar5[6];
        *(undefined4 *)(param_1 + 0x261c) = puVar5[7];
        if (va1 != 4) {
          *(undefined4 *)(param_1 + 0x2620) = puVar5[8];
          *(undefined4 *)(param_1 + 0x2624) = puVar5[9];
          if (va1 == 5) {
            va0 = 5;
            goto LAB_000ed01e;
          }
          *(undefined4 *)(param_1 + 0x2628) = puVar5[10];
          *(undefined4 *)(param_1 + 0x262c) = puVar5[0xb];
          if (va1 != 6) {
            *(undefined4 *)(param_1 + 0x2630) = puVar5[0xc];
            *(undefined4 *)(param_1 + 0x2634) = puVar5[0xd];
            if (va1 != 7) {
              *(undefined4 *)(param_1 + 0x2638) = puVar5[0xe];
              *(undefined4 *)(param_1 + 0x263c) = puVar5[0xf];
              if (va1 != 8) {
                *(undefined4 *)(param_1 + 0x2640) = puVar5[0x10];
                *(undefined4 *)(param_1 + 0x2644) = puVar5[0x11];
                if (va1 != 9) {
                  *(undefined4 *)(param_1 + 0x2648) = puVar5[0x12];
                  *(undefined4 *)(param_1 + 0x264c) = puVar5[0x13];
                  FUN_000e9cc4((int)(param_1));
                  FUN_000e9f14((int)(param_1));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  va0 = va1;
LAB_000ed01e:
                    /* WARNING: Subroutine does not return */
  std____throw_out_of_range_fmt
            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",va0,va1);
}

