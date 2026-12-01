
void FUN_000be84c(int param_1,float *param_2,float *param_3,int param_4)

{
  int *piVar1;
  ostream *poVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *local_2c;
  int *local_28 [3];
  
  ceres_24f8a8((undefined4 *)(local_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1ebf));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"constraint: set_inside_relocation_info(",0x27);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[2]));
  std____ostream_insert_char_std__char_traits_char(poVar2,")(",2);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[2]));
  std__operator(poVar2,")");
  ceres_24ff84((undefined4 *)(local_28));
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  *(float *)(param_1 + 0x4728) = *param_2;
  *(float *)(param_1 + 0x472c) = fVar4;
  *(float *)(param_1 + 0x4730) = fVar5;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  *(float *)(param_1 + 0x4734) = *param_3;
  *(float *)(param_1 + 0x4738) = fVar4;
  *(float *)(param_1 + 0x473c) = fVar5;
  if (*(int *)(param_1 + 0x4744) != param_4) {
    ceres_24f8a8((undefined4 *)(local_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                 (undefined4)(0x1ec4));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"  map_id=",9);
    poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0x4744)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"->",2);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(local_28));
    FUN_000b3e80((undefined4 *)(&local_2c));
    (**(code **)(*local_2c + 0x10))(local_28);
    piVar1 = (int *)(local_28[0]);
    piVar3 = (int *)(*(int **)(param_1 + 0x4740));
    local_28[0] = (int *)((int *)0x0);
    *(int **)(param_1 + 0x4740) = (int *)(piVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      if (local_28[0] != (int *)0x0) {
        (**(code **)(*local_28[0] + 4))();
      }
    }
    *(int *)(param_1 + 0x4744) = param_4;
    FUN_000be018((int)(param_1),(int *)((int *)(param_1 + 0x4740)));
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))();
    }
  }
  return;
}

