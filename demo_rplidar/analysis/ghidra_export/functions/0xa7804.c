
void FUN_000a7804(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  char local_3d;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0x4c));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"vw: add_lines(count=",0x14);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  param_1[1] = (int)puVar9;
  if (0 < param_3) {
    iVar1 = 0;
    iVar8 = 0;
    while( true ) {
      puVar7 = (undefined4 *)((undefined4 *)(*param_2 + iVar1));
      if ((undefined4 *)param_1[2] == puVar9) {
        FUN_000a7750((int *)(param_1),(undefined4 *)(puVar7));
      }
      else {
        if (puVar9 != (undefined4 *)0x0) {
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          *puVar9 = *puVar7;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar5;
          puVar9[4] = puVar7[4];
        }
        param_1[1] = (int)(puVar9 + 5);
      }
      iVar6 = *param_2 + iVar1;
      printf("add_line %d %f %f %f %f\r\n",*(int *)(*param_2 + iVar1),(double)*(float *)(iVar6 + 4),
             (double)*(float *)(iVar6 + 8),(double)*(float *)(iVar6 + 0xc),
             (double)*(float *)(iVar6 + 0x10));
      iVar8 = iVar8 + 1;
      iVar1 = iVar1 + 0x14;
      if (param_3 == iVar8) break;
      puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  if ((param_1[0x1e] == 0) || (*(char *)((int)param_1 + 0x6d) != '\0')) {
    *(undefined1 *)(param_1 + 0x1b) = 1;
  }
  else {
    local_38 = *param_1;
    local_3c = 1;
    local_3d = *(char *)((int)param_1 + 0x6d);
    local_34 = param_3;
    (*(code *)param_1[0x1f])(param_1 + 0x1c,&local_3c,&local_38,&local_34,&local_3d);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  return;
}

