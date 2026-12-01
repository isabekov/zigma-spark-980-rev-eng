
void FUN_000adba8(int param_1)

{
  void *pvVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 auStack_40 [2];
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  ceres_24f8a8((undefined4 *)(&local_38),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x597));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::syncRoomInfo(),begin(",0x21);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std__operator(poVar2,")");
  ceres_24ff84((undefined4 *)(&local_38));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  puVar3 = (undefined4 *)(FUN_00029eac());
  FUN_0010a64c((uint *)(&local_38),(int)((int)puVar3));
  pvVar1 = (void *)(local_24);
  pvVar4 = (void *)(*(void **)(param_1 + 0xc98));
  *(uint *)(param_1 + 0xc84) = local_38;
  *(undefined4 *)(param_1 + 0xc88) = uStack_34;
  *(undefined4 *)(param_1 + 0xc8c) = uStack_30;
  *(undefined4 *)(param_1 + 0xc90) = uStack_2c;
  *(undefined4 *)(param_1 + 0xc94) = local_28;
  local_24 = (void *)((void *)0x0);
  *(void **)(param_1 + 0xc98) = (void *)(pvVar1);
  *(undefined4 *)(param_1 + 0xc9c) = local_20;
  *(undefined4 *)(param_1 + 0xca0) = local_1c;
  local_20 = 0;
  local_1c = 0;
  if ((pvVar4 != (void *)0x0) && (operator_delete(pvVar4), local_24 != (void *)0x0)) {
    operator_delete(local_24);
  }
  ceres_24f8a8((undefined4 *)(auStack_40),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x59a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Relocation::syncRoomInfo(),end(",0x1f);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std__operator(poVar2,")");
  ceres_24ff84((undefined4 *)(auStack_40));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

