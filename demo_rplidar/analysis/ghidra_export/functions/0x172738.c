
int FUN_00172738(int param_1)

{
  void *__src;
  int iVar1;
  ostream *poVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  void *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  int aiStack_58 [3];
  undefined4 local_4c;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  void *local_30;
  int local_2c;
  
  FUN_001715bc((undefined4 *)(aiStack_58));
  local_7c = (void *)((void *)0x0);
  local_78 = 0;
  local_74 = 0;
  FUN_00172610((int)(param_1),(int *)((int *)&local_7c));
  __src = (void *)(local_7c);
  uVar3 = local_78 - (int)local_7c;
  local_4c = *(undefined4 *)(param_1 + 0x4c);
  uVar4 = (int)uVar3 >> 4;
  local_30 = (void *)(local_34);
  local_40 = *(undefined4 *)(param_1 + 0x48);
  local_3c = 0;
  local_38 = 0;
  local_44 = uVar4;
  if ((uint)(local_2c - (int)local_34 >> 4) < uVar4) {
    __dest = (void *)((void *)0x0);
    if (uVar4 != 0) {
      if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (void *)(operator_new(uVar3));
      if (uVar4 != 0) {
        memmove(__dest,__src,uVar3);
      }
    }
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    local_30 = (void *)((void *)(uVar3 + (int)__dest));
    local_34 = (void *)(__dest);
    local_2c = (int)local_30;
  }
  else if (uVar4 == 0) {
    local_30 = (void *)((void *)(uVar3 + (int)local_34));
  }
  else {
    memmove(local_34,local_7c,uVar3);
    local_30 = (void *)((void *)(uVar3 + (int)local_34));
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_6c = 6;
  local_62 = 0;
  local_68 = 0x616d2f2e;
  local_64 = 0x7370;
  local_70 = (undefined4 *)(&local_68);
  uVar3 = FUN_00171a28((int *)(aiStack_58),(undefined4 *)(&local_70));
  if (local_70 != &local_68) {
    operator_delete(local_70);
  }
  ceres_24f8a8((undefined4 *)(&local_70),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x234));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_70)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"MultipleMap::saveMapsFile(),size=",0x21);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_uniqueMapID=",0xf);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_capacity=",0xc);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",ret=",5);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(&local_70));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  FUN_001715e0((int)((int)aiStack_58));
  return -((uVar3 ^ 1) & 0xff);
}

