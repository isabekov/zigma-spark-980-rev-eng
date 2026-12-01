
void FUN_0004c300(undefined4 *param_1)

{
  uint uVar1;
  ostream *poVar2;
  float fVar3;
  undefined4 extraout_r1;
  uint uVar4;
  bool bVar5;
  uint in_fpscr;
  float fVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong local_38;
  undefined4 auStack_30 [2];
  
  std__chrono___V2__steady_clock__now();
  uVar7 = __aeabi_ldivmod(local_38,1000);
  uVar8 = __aeabi_uldivmod(uVar7,1000);
  param_1[8] = param_1[8] + 1;
  uVar7 = uVar8 - *(longlong *)(param_1 + 6);
  uVar1 = (int)param_1[9] >> 0x1f;
  uVar4 = (uint)(uVar7 >> 0x20);
  bVar5 = uVar4 <= uVar1;
  if (uVar1 == uVar4) {
    bVar5 = (uint)uVar7 <= (uint)param_1[9];
  }
  if (bVar5) {
    return;
  }
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),
               (undefined4)(0x2f7));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"FrequencyCounter(",0x11);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_1,param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,")=",2);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_1[8]));
  std____ostream_insert_char_std__char_traits_char(poVar2,"=",1);
  fVar3 = BITCAST(float, __aeabi_ul2f(uVar7));
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(param_1[8],(byte)(in_fpscr >> 0x16) & 3));
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)(fVar3 / fVar6)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"|",1);
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(param_1[8],(byte)(in_fpscr >> 0x16) & 3));
  std__ostream___M_insert_double((double)((fVar6 * 1000.0) / fVar3));
  ceres_24ff84((undefined4 *)(auStack_30));
  *(ulonglong *)(param_1 + 6) = uVar8;
  param_1[8] = 0;
  return;
}

