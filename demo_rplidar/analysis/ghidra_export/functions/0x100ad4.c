
bool FUN_00100ad4(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar4 = (int *)((int *)*param_1);
  piVar6 = (int *)((int *)param_1[1]);
  piVar8 = (int *)((int *)*param_2);
  piVar7 = (int *)((int *)param_2[1]);
  if (piVar8 == piVar7 || piVar4 == piVar6) {
    return piVar4 != piVar6;
  }
  if (piVar7 == piVar8 + 1) {
    piVar6 = (int *)(FUN_00100a20((int *)(piVar4),(int *)(piVar6),(int *)(piVar8)));
    piVar4 = (int *)((int *)param_1[1]);
  }
  else {
    while( true ) {
      piVar1 = (int *)(FUN_00100a20((int *)(piVar4),(int *)(piVar6),(int *)(piVar8)));
      if (piVar6 == piVar1) break;
      piVar4 = (int *)(piVar1 + 1);
      if (piVar6 == piVar4) {
        piVar4 = (int *)((int *)param_1[1]);
        goto LAB_00100b2e;
      }
      piVar2 = (int *)(piVar4);
      piVar5 = (int *)(piVar8 + 1);
      while( true ) {
        piVar3 = (int *)(piVar2 + 1);
        if (*piVar2 != *piVar5) break;
        if (piVar7 == piVar5 + 1) goto LAB_00100b2c;
        piVar2 = (int *)(piVar3);
        piVar5 = (int *)(piVar5 + 1);
        if (piVar6 == piVar3) {
          piVar1 = (int *)(piVar6);
          goto LAB_00100b2c;
        }
      }
    }
LAB_00100b2c:
    piVar4 = (int *)((int *)param_1[1]);
    piVar6 = (int *)(piVar1);
  }
LAB_00100b2e:
  return piVar6 != piVar4;
}

