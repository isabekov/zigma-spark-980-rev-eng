/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 4 and 0 */

bool FUN_000b07d8(int param_1)

{
  bool bVar1;
  ostream *poVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 auStack_20 [2];
  
  if (((*(char *)(param_1 + 0x56d) == '\0') ||
      (pcVar3 = (char *)(*(char **)(param_1 + 0xe64)), *(char **)(param_1 + 0xe68) == pcVar3)) ||
     (*pcVar3 == '\0')) {
    return false;
  }
  fVar6 = *(float *)(*(int *)(pcVar3 + 0x14) + 4);
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1f79));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::check_near_kidnap_place score:",0x2a);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar6));
  std__endl_char_std__char_traits_char(poVar2);
  ceres_24ff84((undefined4 *)(auStack_20));
  if (fVar6 < 0.55) {
    bVar1 = false;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xe64) + 0x14);
    fVar6 = hypotf(-*(float *)(param_1 + 0x120) - *(float *)(iVar4 + 8),
                   *(float *)(param_1 + 0x11c) - *(float *)(iVar4 + 0xc));
    fVar5 = hypotf(BITCAST(float, *(undefined8 *)(param_1 + 0x4748)),
                   BITCAST(float, ((ulonglong)*(undefined8 *)(param_1 + 0x4748) >> 0x20)));
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1f8c));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"Relocation::check_near_kidnap_place dis:",0x28);
    poVar2 = (ostream *)(std__ostream___M_insert_double(BITCAST(double, ABS(fVar5 - fVar6))));
    std__endl_char_std__char_traits_char(poVar2);
    ceres_24ff84((undefined4 *)(auStack_20));
    bVar1 = BITCAST(double, ABS(fVar5 - fVar6)) < 0.3;
  }
  return bVar1;
}

