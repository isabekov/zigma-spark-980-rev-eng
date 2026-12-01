
int * FUN_0010ad7c(int *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_54 [2];
  uint *local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_54),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xd32));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_54)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"grci, size=",0xb);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(auStack_54));
  local_4c = (uint *)(&local_44);
  FUN_00101944((uint *)((uint *)&local_4c),(undefined1 *)(&DAT_003d9f30),(int)(0x3d9f34));
  FUN_00105248((int)(param_2),(undefined4 *)(&local_4c),(int *)(*(int **)(param_2 + 0x9c)));
  if (local_4c != &local_44) {
    operator_delete(local_4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_000b4118((int *)(param_1),(int *)((int *)(param_2 + 0x54)));
  piVar4 = (int *)(param_1 + 3);
  iVar1 = param_2;
  do {
    puVar5 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x88));
    for (puVar3 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x84)); puVar5 != puVar3; puVar3 = (undefined4 *)(puVar3 + 0x10b)) {
      while( true ) {
        local_4c = (uint *)((uint *)*puVar3);
        local_48 = puVar3[0xec];
        local_3c = (*(byte *)(puVar3 + 0xef) & 3) >> 1;
        local_44 = ((*(byte *)(puVar3 + 0xef) ^ 2) & 3) >> 1;
        local_40 = *(byte *)(puVar3 + 0xef) & 1;
        local_38 = puVar3[0xeb];
        puVar6 = (undefined4 *)((undefined4 *)piVar4[1]);
        local_34 = puVar3[0x109];
        local_30 = puVar3[0x10a];
        local_2c = CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar3 + 0xea));
        if (puVar6 != (undefined4 *)piVar4[2]) break;
        FUN_0010acc4((int *)(piVar4),(undefined4 *)(&local_4c));
        puVar3 = (undefined4 *)(puVar3 + 0x10b);
        if (puVar5 == puVar3) goto LAB_0010aef6;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_4c;
        puVar6[1] = local_48;
        puVar6[2] = local_44;
        puVar6[3] = local_40;
        puVar6[4] = local_3c;
        puVar6[5] = local_38;
        puVar6[6] = local_34;
        puVar6[7] = local_30;
        puVar6[8] = local_2c;
      }
      piVar4[1] = (int)(puVar6 + 9);
    }
LAB_0010aef6:
    piVar4 = (int *)(piVar4 + 3);
    iVar1 = iVar1 + 0xc;
    if (param_1 + 9 == piVar4) {
      param_1[9] = *(int *)(param_2 + 0xa0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x100));
      return (int *)(param_1);
    }
  } while( true );
}

