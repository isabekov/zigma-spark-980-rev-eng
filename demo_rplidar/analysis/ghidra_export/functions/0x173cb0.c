
int FUN_00173cb0(int param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  int *local_40;
  int local_3c;
  int local_38;
  int *local_34;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  piVar5 = (int *)(*(int **)(param_1 + 0x18));
  piVar3 = (int *)(*(int **)(param_1 + 0x14));
  piVar4 = (int *)(*(int **)(param_1 + 0xc));
  do {
    if (*(int **)(param_1 + 0x1c) == piVar4) {
      iVar1 = -1;
LAB_00173d00:
      ceres_24f8a8((undefined4 *)(&local_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                   ,(undefined4)(0x10a));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_58)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"MultipleMap::remove(),id=",0x19);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2,",ret=",5);
      std__ostream__operator(poVar2,iVar1);
      ceres_24ff84((undefined4 *)(&local_58));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      return iVar1;
    }
    if (*piVar4 == param_2) {
      local_54 = 6;
      local_4a = 0;
      local_50 = 0x414d2f2e;
      local_4c = 0x5f50;
      local_58 = (undefined4 *)(&local_50);
      FUN_0004c670((string *)((string *)&local_40),(uint *)((uint *)&local_58),(undefined1)((char)param_2));
      FUN_0004ed20((undefined4 *)((undefined4 *)&local_40));
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      local_3c = *piVar5;
      iVar1 = 0;
      local_38 = local_3c + 0x200;
      local_40 = (int *)(piVar4);
      local_34 = (int *)(piVar5);
      FUN_001739d4((undefined4 *)(&local_58),(int)(param_1 + 4),(int *)((int *)&local_40));
      goto LAB_00173d00;
    }
    piVar4 = (int *)(piVar4 + 4);
    if (piVar3 == piVar4) {
      piVar5 = (int *)(piVar5 + 1);
      piVar4 = (int *)((int *)*piVar5);
      piVar3 = (int *)(piVar4 + 0x80);
    }
  } while( true );
}

