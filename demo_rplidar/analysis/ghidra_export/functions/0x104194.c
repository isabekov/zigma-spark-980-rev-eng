
bool FUN_00104194(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar1 = FUN_0004badc((char *)("HOSLAM_ROOMS_DEBUG_MAP_IS_STABLE"),(uint)(0));
  if (uVar1 == 0) {
    return 0 < *(int *)(param_1 + 0x174);
  }
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar2 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_5c), iVar2 == 0)) {
    bVar3 = false;
  }
  else {
    fVar4 = FUN_00103ed8((undefined4)(param_1),(undefined4 *)(&local_5c));
    bVar3 = 5.0 < fVar4;
  }
  FUN_0002aa44((undefined4 *)(&local_5c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar3;
}

