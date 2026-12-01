
bool FUN_000b0914(int param_1)

{
  ostream *poVar1;
  float fVar2;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1f98));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"check_kidnap_place_result, m_valid_info=",0x28);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,", m_valid_pose=",0xf);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_20));
  if ((*(char *)(param_1 + 0x56d) == '\0') || (*(char *)(param_1 + 0x56e) == '\0')) {
    return false;
  }
  fVar2 = hypotf(*(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x570),
                 *(float *)(param_1 + 0x120) - *(float *)(param_1 + 0x574));
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1f9e));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"check_kidnap_place_result, score=",0x21);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x57c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,", dis_linear=",0xd);
  std__ostream___M_insert_double((double)fVar2);
  ceres_24ff84((undefined4 *)(auStack_20));
  return 0.55 < *(float *)(param_1 + 0x57c);
}

