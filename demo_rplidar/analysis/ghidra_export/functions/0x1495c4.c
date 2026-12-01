
void FUN_001495c4(undefined4 *param_1,float *param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 auStack_34 [2];
  undefined4 auStack_2c [2];
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  
  FUN_0004be44();
  if (*(char *)(param_1 + 0xb) != '\0') {
    fVar8 = 0.0;
    fVar9 = 0.4;
    fVar7 = 0.18;
    fVar10 = fVar8;
  }
  else {
    fVar9 = 0.2;
    fVar8 = 0.15;
    fVar7 = 0.1;
    fVar10 = fVar9;
  }
  local_24 = (int *)((int *)0x0);
  local_20 = (int *)((int *)0x0);
  local_1c = 0;
  iVar1 = FUN_00148ba8(fVar7,fVar9,fVar8,fVar10,(undefined4 *)(param_1),(void *)(param_2),
                       (int)((uint)(*(char *)(param_1 + 0xb) == '\0')),(undefined4 *)(&local_24));
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0xb) != '\0') &&
       (iVar1 = param_1[10], param_1[10] = iVar1 + -1, iVar1 < 1)) {
      *(undefined1 *)(param_1 + 0xb) = 0;
      ceres_24f8a8((undefined4 *)(auStack_2c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/noise_filter.cc"),(undefined4)(0x41))
      ;
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"sunny off",9);
      ceres_24ff84((undefined4 *)(auStack_2c));
    }
  }
  else {
    if (*(char *)(param_1 + 0xb) == '\0') {
      ceres_24f8a8((undefined4 *)(auStack_34),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/noise_filter.cc"),(undefined4)(0x3a))
      ;
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_34)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"sunny on",8);
      ceres_24ff84((undefined4 *)(auStack_34));
    }
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[10] = 0x13;
  }
  FUN_0004be44();
  piVar6 = (int *)(local_24);
  if (*(char *)(param_1 + 0xb) != '\0') {
    for (; piVar6 != local_20; piVar6 = (int *)(piVar6 + 3)) {
      piVar3 = (int *)((int *)piVar6[1]);
      piVar5 = (int *)((int *)*piVar6);
      while (piVar5 != piVar3) {
        piVar4 = (int *)(piVar5 + 1);
        iVar1 = *piVar5;
        piVar5 = (int *)(piVar4);
        if (param_2[iVar1] < 1.0) {
          param_2[iVar1] = 0.0;
        }
      }
    }
    FUN_0004be44();
    FUN_00148718((int)((int)param_1),(float *)(param_2));
  }
  FUN_0004be44();
  piVar6 = (int *)(local_20);
  piVar5 = (int *)(local_24);
  if (local_24 != local_20) {
    do {
      if ((void *)*piVar5 != (void *)0x0) {
        operator_delete((void *)*piVar5);
      }
      piVar5 = (int *)(piVar5 + 3);
    } while (piVar6 != piVar5);
    piVar6 = (int *)(local_24);
  }
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  return;
}

