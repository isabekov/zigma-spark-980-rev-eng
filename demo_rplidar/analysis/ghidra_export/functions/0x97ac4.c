
int * FUN_00097ac4(int *param_1,undefined4 *param_2)

{
  ostream *poVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 auStack_20 [3];
  
  piVar5 = (int *)((int *)*param_2);
  piVar3 = (int *)((int *)param_2[1]);
  piVar6 = (int *)(piVar5);
  if (piVar5 != piVar3) {
    while (piVar5 = (int *)(piVar5 + 3), piVar3 != piVar5) {
      while( true ) {
        if (BITCAST(float, piVar6[1]) != BITCAST(float, piVar5[1])) break;
        if (*piVar6 < *piVar5) {
          piVar6 = (int *)(piVar5);
        }
        piVar5 = (int *)(piVar5 + 3);
        if (piVar3 == piVar5) goto LAB_00097afc;
      }
      if (BITCAST(float, piVar6[1]) < BITCAST(float, piVar5[1])) {
        piVar6 = (int *)(piVar5);
      }
    }
  }
LAB_00097afc:
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x2d1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"longest=",8);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*piVar6));
  std____ostream_insert_char_std__char_traits_char(poVar1,",a=",3);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, piVar6[2])));
  std____ostream_insert_char_std__char_traits_char(poVar1,",l=",3);
  std__ostream___M_insert_double((double)BITCAST(float, piVar6[1]));
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = piVar6[1];
  iVar4 = piVar6[2];
  *param_1 = *piVar6;
  param_1[1] = iVar2;
  param_1[2] = iVar4;
  return (int *)(param_1);
}

