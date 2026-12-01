/* REVIEW(float-cast): pcode has 4 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

void FUN_000a7f20(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0x5c));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"vw: add_quads(count=",0x14);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0xc));
  *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(puVar8);
  if (0 < param_3) {
    iVar1 = 0;
    iVar7 = 0;
    while( true ) {
      puVar9 = (undefined4 *)((undefined4 *)(*param_2 + iVar1));
      fVar10 = BITCAST(float, puVar9[3]);
      fVar11 = BITCAST(float, puVar9[4]);
      fVar12 = BITCAST(float, *(undefined8 *)(puVar9 + 1));
      fVar13 = BITCAST(float, ((ulonglong)*(undefined8 *)(puVar9 + 1) >> 0x20));
      if ((BITCAST(float, puVar9[5]) - fVar12) * (fVar11 - fVar13) -
          (BITCAST(float, puVar9[6]) - fVar13) * (fVar10 - fVar12) <= 0.0) {
        puVar9[1] = puVar9[7];
        puVar9[2] = puVar9[8];
        puVar9[7] = fVar12;
        puVar9[8] = fVar13;
        puVar9[3] = puVar9[5];
        puVar9[4] = puVar9[6];
        puVar9[5] = fVar10;
        puVar9[6] = fVar11;
      }
      if (*(undefined4 **)(param_1 + 0x14) == puVar8) {
        FUN_000a7a64((int *)((int *)(param_1 + 0xc)),(undefined4 *)(puVar9));
      }
      else {
        if (puVar8 != (undefined4 *)0x0) {
          uVar3 = puVar9[1];
          uVar4 = puVar9[2];
          uVar5 = puVar9[3];
          *puVar8 = *puVar9;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          uVar3 = puVar9[5];
          uVar4 = puVar9[6];
          uVar5 = puVar9[7];
          puVar8[4] = puVar9[4];
          puVar8[5] = uVar3;
          puVar8[6] = uVar4;
          puVar8[7] = uVar5;
          puVar8[8] = puVar9[8];
        }
        *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(puVar8 + 9);
      }
      iVar6 = *param_2 + iVar1;
      printf("add_quad %d %f %f %f %f %f %f %f %f\r\n",*(int *)(*param_2 + iVar1),
             (double)*(float *)(iVar6 + 4),(double)*(float *)(iVar6 + 8),
             (double)*(float *)(iVar6 + 0xc),(double)*(float *)(iVar6 + 0x10),
             (double)*(float *)(iVar6 + 0x14),(double)*(float *)(iVar6 + 0x18),
             (double)*(float *)(iVar6 + 0x1c),(double)*(float *)(iVar6 + 0x20));
      iVar7 = iVar7 + 1;
      iVar1 = iVar1 + 0x24;
      if (param_3 == iVar7) break;
      puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0x10));
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  if ((*(int *)(param_1 + 0x78) == 0) || (*(char *)(param_1 + 0x6d) != '\0')) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0xc);
    local_3c = 2;
    local_3d = *(char *)(param_1 + 0x6d);
    local_34 = param_3;
    (**(code **)(param_1 + 0x7c))(param_1 + 0x70,&local_3c,&local_38,&local_34,&local_3d);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}

