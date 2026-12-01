/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

int FUN_000c8b38(float param_1,void *param_2,void *param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  ostream *poVar4;
  int extraout_r0;
  int extraout_r0_00;
  char *pcVar5;
  int iVar6;
  float fVar7;
  undefined8 in_d0;
  float fVar8;
  double dVar9;
  double local_1a30;
  double local_1a28;
  double local_1a20;
  undefined4 *local_1a08;
  undefined1 **local_1a04;
  void *local_1a00;
  int local_19fc;
  undefined4 auStack_19f8 [2];
  int local_19f0;
  undefined4 uStack_19ec;
  undefined4 uStack_19e8;
  undefined4 uStack_19e4;
  double *local_19e0;
  undefined4 uStack_19dc;
  undefined4 uStack_19d8;
  undefined4 uStack_19d4;
  double **local_19c8;
  int *local_19c4;
  undefined4 *local_19c0;
  double *local_19bc;
  undefined1 auStack_19b8 [104];
  int aiStack_1950 [3];
  int aiStack_1944 [7];
  undefined1 auStack_1928 [116];
  float afStack_18b4 [19];
  byte local_1868;
  
  fVar8 = (param_1 - 1.5707964) + 3.1415927;
  *(undefined1 *)((int)param_2 + 0xda9) = 1;
  *(undefined1 *)((int)param_2 + 0xdaa) = 1;
  local_1a04 = (undefined1 **)(&__DT_PLTGOT);
  dVar9 = (double)BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_1a00 = (void *)(param_3);
  if (6.2831855 < fVar8) {
    fVar7 = floorf(fVar8 / 6.2831855);
    fVar8 = fVar8 - fVar7 * 6.2831855;
  }
  else if (fVar8 < 0.0) {
    fVar7 = floorf(-fVar8 / 6.2831855);
    fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
  }
  local_1a08 = (undefined4 *)(auStack_19f8);
  local_19fc = (int)param_2 + 0xdb0;
  local_1a20 = (double)(fVar8 - 3.1415927);
  local_1a30 = dVar9;
  local_1a28 = (double)-BITCAST(float, in_d0);
  local_19f0 = local_19fc;
  local_19e0 = (double *)(&local_1a30);
  local_19c8 = (double **)(&local_19e0);
  local_19c4 = (int *)(&local_19f0);
  local_19c0 = (undefined4 *)(local_1a08);
  local_19bc = (double *)(&local_1a30);
  FUN_000c3f10((undefined4 *)(&local_19c8));
  iVar6 = *(int *)((int)param_2 + 0xd64);
  *(double *)(local_19fc + 0x10) = local_1a20;
  *(undefined1 *)((int)param_2 + 0x47a2) = 1;
  if ((iVar6 == param_4) && (*(char *)((int)param_2 + 0x56d) != '\0')) {
    cartographer_205d08((int)((int)&local_19c8));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_2 + 0xd34)));
    memcpy(&local_19c8,param_2,0x78);
    FUN_0002dc6c((int *)(aiStack_1950),(int *)((int *)((int)param_2 + 0x78)));
    FUN_0002dc6c((int *)(aiStack_1944),(int *)((int *)((int)param_2 + 0x84)));
    local_19f0 = *(int *)((int)param_2 + 0xc30);
    uStack_19ec = *(undefined4 *)((int)param_2 + 0xc34);
    uStack_19e8 = *(undefined4 *)((int)param_2 + 0xc38);
    uStack_19e4 = *(undefined4 *)((int)param_2 + 0xc3c);
    bVar1 = *(byte *)((int)param_2 + 0x56d);
    local_19e0 = (double *)(*(double **)((int)param_2 + 0xe08));
    uStack_19dc = *(undefined4 *)((int)param_2 + 0xe0c);
    uStack_19d8 = *(undefined4 *)((int)param_2 + 0xe10);
    uStack_19d4 = *(undefined4 *)((int)param_2 + 0xe14);
    if (local_1a04[0x3bb] != (undefined1 *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_2 + 0xd34));
    }
    puVar2 = (undefined4 *)(local_1a08);
    ceres_24f8a8((undefined4 *)(local_1a08),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x3f9));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar2)));
    std__operator(poVar4,"verify_laser_pose with current gridmap");
    ceres_24ff84((undefined4 *)(puVar2));
    FUN_000c758c((int)((int)param_2),(void *)(local_1a00),(byte)(0),(int)((uint)bVar1),(int)((int)&local_19c8),(undefined4)(&local_19f0),
                 (float *)((float *)&local_19e0),(undefined4)(*(undefined4 *)((int)param_2 + 0xd64)));
    FUN_0002a948((int)((int)&local_19c8));
    iVar6 = extraout_r0_00;
  }
  else {
    FUN_0016fc30((undefined4 *)(&local_19c8));
    local_19e0 = (double *)((double *)&uStack_19d8);
    FUN_000ad040((uint *)((uint *)&local_19e0),(undefined1 *)((undefined1 *)*param_5),
                 (int)((int)((undefined1 *)*param_5 + param_5[1])));
    cVar3 = FUN_0016fff4((int)((int)&local_19c8),(undefined4 *)(&local_19e0));
    if (local_19e0 != (double *)&uStack_19d8) {
      operator_delete(local_19e0);
    }
    if (cVar3 == '\0') {
      *(undefined1 *)((int)param_2 + 0xda9) = 0;
      *(undefined1 *)((int)param_2 + 0x47a2) = 0;
      FUN_0016fe3c((undefined4 *)(&local_19c8));
      return 0;
    }
    ceres_24f8a8((undefined4 *)(&local_19f0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x403));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_19f0)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"verify_laser_pose with filename=",0x20);
    std____ostream_insert_char_std__char_traits_char(poVar4,(char *)*param_5,param_5[1]);
    ceres_24ff84((undefined4 *)(&local_19f0));
    FUN_000c758c((int)((int)param_2),(void *)(local_1a00),(byte)(0),(int)((uint)local_1868),(int)((int)auStack_19b8),(undefined4)(auStack_1928),
                 (float *)(afStack_18b4),(undefined4)(local_19bc));
    FUN_0016fe3c((undefined4 *)(&local_19c8));
    iVar6 = extraout_r0;
  }
  *(undefined1 *)((int)param_2 + 0xda9) = 0;
  *(undefined1 *)((int)param_2 + 0x47a2) = 0;
  ceres_24f8a8((undefined4 *)(&local_19c8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
               ,(undefined4)(0x409));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_19c8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"relocation match laser ",0x17);
  if (iVar6 == 0) {
    pcVar5 = (char *)("fail");
  }
  else {
    pcVar5 = (char *)("success");
  }
  poVar4 = (ostream *)(std__operator(poVar4,pcVar5));
  std____ostream_insert_char_std__char_traits_char(poVar4,",id=",4);
  poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
  std____ostream_insert_char_std__char_traits_char(poVar4,",score=",7);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)param_2 + 0x57c)));
  std____ostream_insert_char_std__char_traits_char(poVar4,",pose=(",7);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
  poVar4 = (ostream *)(std__ostream___M_insert_double(dVar9));
  std__operator(poVar4,")");
  ceres_24ff84((undefined4 *)(&local_19c8));
  return iVar6;
}

