/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 2 and 0 */

void FUN_000b0340(float param_1,int param_2)

{
  ostream *poVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined8 in_d0;
  float __y;
  undefined4 auStack_54 [2];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar2 = (float *)((float *)(param_2 + 0x574));
  pfVar3 = (float *)((float *)(param_2 + 0x570));
  local_48 = *pfVar3;
  local_4c = -*pfVar2;
  fVar4 = BITCAST(float, in_d0);
  __y = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_44 = FUN_00029504(*(float *)(param_2 + 0x578),-1.5707964);
  local_40 = fVar4;
  local_3c = __y;
  local_38 = param_1;
  FUN_001fba14((float *)(&local_4c),(float *)(&local_40),(float *)(&local_34));
  ceres_24f8a8((undefined4 *)(auStack_54),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1e86));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_54)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Relocation:SetOffset(",0x15);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)__y));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_1));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_54));
  ceres_24f8a8((undefined4 *)(auStack_54),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1e87));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_54)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"  (",3);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar2));
  std____ostream_insert_char_std__char_traits_char(poVar1,")->(",4);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)local_30));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)-local_34));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_54));
  *pfVar3 = local_30;
  *pfVar2 = -local_34;
  fVar4 = hypotf(fVar4,__y);
  *(float *)(param_2 + 0x4724) = fVar4;
  return;
}

