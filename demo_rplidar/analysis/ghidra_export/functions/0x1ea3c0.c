
undefined4
FUN_001ea3c0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float *param_5,
            float *param_6,int param_7)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)((int *)FUN_0002a36c());
  bVar1 = FUN_0008ea98(param_3,param_4,(int *)(piVar2),(float *)(param_5),(float *)(param_6),(int)(param_7));
  if (bVar1) {
    uVar3 = 0;
  }
  else {
    puts("no near obstacle");
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

