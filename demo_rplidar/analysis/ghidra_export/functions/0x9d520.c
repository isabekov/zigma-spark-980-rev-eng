
undefined4 FUN_0009d520(int param_1,float *param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  ostream *poVar4;
  float *pfVar5;
  float *pfVar6;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined4 auStack_30 [3];
  
  FUN_0009cb54((int)(param_1));
  pfVar5 = (float *)(*(float **)(param_1 + 0x408));
  fVar9 = *(float *)(param_1 + 0x4ac);
  pfVar6 = (float *)((float *)(param_1 + 0x430));
  do {
    fVar10 = *pfVar5;
    pfVar5 = (float *)(pfVar5 + 1);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar10 < fVar9) << 0x1f | (uint)(fVar10 == fVar9) << 0x1e;
    uVar7 = uVar1 | (uint)(NAN(fVar10) || NAN(fVar9)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      if (fVar10 < *(float *)(param_1 + 0x4a8)) {
        *(undefined1 *)pfVar6 = 0;
      }
    }
    else {
      *(undefined1 *)pfVar6 = 1;
      in_fpscr = uVar7;
    }
    pfVar6 = (float *)((float *)((int)pfVar6 + 1));
  } while ((float *)(param_1 + 0x4a8) != pfVar6);
  uVar7 = FUN_0009cddc((int)(param_1));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),(undefined4)(0x27a)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"evade_vfh compute bin=(",0x17);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,uVar7));
  std____ostream_insert_char_std__char_traits_char(poVar4," ",1);
  fVar9 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
  fVar9 = fVar9 * 0.05235987;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 3.1415927) << 0x1f |
          (uint)(fVar9 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar9;
  }
  else {
    fVar10 = fVar9 - 6.2831855;
  }
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)(fVar10 * 57.29578)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"),",2);
  std____ostream_insert_char_std__char_traits_char(poVar4,"t=(",3);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*(int *)(param_1 + 0x4b0)));
  std____ostream_insert_char_std__char_traits_char(poVar4," ",1);
  fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x4b0),(byte)(uVar8 >> 0x16) & 3));
  fVar10 = fVar10 * 0.05235987;
  uVar1 = uVar8 & 0xfffffff | (uint)(fVar10 < 3.1415927) << 0x1f |
          (uint)(fVar10 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar10) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)(fVar10 * 57.29578)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"),",2);
  std____ostream_insert_char_std__char_traits_char(poVar4,"c=(",3);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*(int *)(param_1 + 0x4b4)));
  std____ostream_insert_char_std__char_traits_char(poVar4," ",1);
  fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x4b4),(byte)(uVar8 >> 0x16) & 3));
  fVar10 = fVar10 * 0.05235987;
  uVar1 = uVar8 & 0xfffffff | (uint)(fVar10 < 3.1415927) << 0x1f |
          (uint)(fVar10 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar10) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)(fVar10 * 57.29578)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"),",2);
  std____ostream_insert_char_std__char_traits_char(poVar4,"p=(",3);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,*(int *)(param_1 + 0x4b8)));
  std____ostream_insert_char_std__char_traits_char(poVar4," ",1);
  fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x4b8),(byte)(uVar8 >> 0x16) & 3));
  fVar10 = fVar10 * 0.05235987;
  if (3.1415927 < fVar10) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)(fVar10 * 57.29578)));
  std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  *(undefined4 *)(param_1 + 0x4b8) = *(undefined4 *)(param_1 + 0x4b4);
  FUN_0009d440((int)(param_1),(undefined4)(uVar7));
  if (uVar7 == 0xffffffff) {
    fVar9 = 6.2831855;
  }
  else if (3.1415927 < fVar9) {
    fVar9 = fVar9 - 6.2831855;
  }
  uVar2 = *(undefined1 *)(param_1 + 0xa8d);
  *param_2 = fVar9;
  *param_3 = uVar2;
  return 1;
}

