
int FUN_0005040c(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  double local_60;
  double local_58;
  double local_50;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  fVar5 = roundf(*param_2);
  fVar6 = roundf(*param_3);
  iVar2 = puVar1[2];
  iVar4 = puVar1[1];
  local_60 = (double)fVar5;
  local_58 = (double)fVar6;
  local_30 = (undefined1 *)((code *)0x0);
  local_50 = (double)*(float *)*puVar1;
  uVar3 = puVar1[4];
  if (*(code **)(iVar2 + 8) != (code *)0x0) {
    (**(code **)(iVar2 + 8))(auStack_38,iVar2,2);
    local_30 = (undefined1 *)(*(code **)(iVar2 + 8));
    local_2c = *(undefined4 *)(iVar2 + 0xc);
  }
  iVar2 = FUN_00050370(*(float *)puVar1[3],(undefined4)(uVar3),(int)(iVar4),(double *)(&local_60),(int)((int)auStack_38));
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_38,auStack_38,3);
  }
  return iVar2;
}

