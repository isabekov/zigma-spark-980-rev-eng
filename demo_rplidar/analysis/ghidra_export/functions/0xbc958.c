
void FUN_000bc958(void *param_1,int *param_2)

{
  ostream *poVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  undefined1 *apuStack_19d0 [2];
  undefined1 auStack_19c8 [16];
  undefined1 *apuStack_19b8 [2];
  undefined1 auStack_19b0 [16];
  undefined4 auStack_19a0 [3];
  int local_1994;
  
  fVar4 = BITCAST(float, param_2[4]);
  fVar3 = BITCAST(float, param_2[2]);
  *(float *)((int)param_1 + 0x570) = BITCAST(float, param_2[3]);
  *(float *)((int)param_1 + 0x574) = -fVar3;
  *(float *)((int)param_1 + 0x578) = fVar4 - 1.5707964;
  *(undefined1 *)((int)param_1 + 0x56e) = 1;
  ceres_24f8a8((undefined4 *)(auStack_19a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1fc0));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_19a0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"  pose=(",8);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)param_1 + 0x570)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)param_1 + 0x574)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)param_1 + 0x578)));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_19a0));
  ceres_24f8a8((undefined4 *)(auStack_19a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1fc1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_19a0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"  map ",6);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"->",2);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_19a0));
  if (*(int *)((int)param_1 + 0xd64) != *param_2) {
    FUN_0016fc30((undefined4 *)(auStack_19a0));
    FUN_000ad0b4((uint *)((uint *)apuStack_19d0),(char *)("./MAP_"));
    FUN_0004c670((string *)((string *)apuStack_19b8),(uint *)((uint *)apuStack_19d0),(undefined1)((char)*param_2));
    FUN_0016fff4((int)((int)auStack_19a0),(undefined4 *)((undefined4 *)apuStack_19b8));
    if (apuStack_19b8[0] != auStack_19b0) {
      operator_delete(apuStack_19b8[0]);
    }
    if (apuStack_19d0[0] != auStack_19c8) {
      operator_delete(apuStack_19d0[0]);
    }
    FUN_000bb7fc((void *)(param_1),(int)((int)auStack_19a0));
    puVar2 = (undefined1 *)(FUN_00060c94());
    FUN_00174934((int)((int)puVar2),(int)(local_1994));
    FUN_000adb8c((int)((int)param_1));
    *(undefined1 *)((int)param_1 + 0x47a1) = 1;
    FUN_0016fe3c((undefined4 *)(auStack_19a0));
  }
  return;
}

