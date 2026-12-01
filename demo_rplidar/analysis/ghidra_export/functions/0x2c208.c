
int * FUN_0002c208(int *param_1,char *param_2,uint *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  pcVar2 = (char *)(param_2 + 8);
  pcVar5 = (char *)(*(char **)param_2);
  bVar9 = pcVar5 != pcVar2;
  if (bVar9) {
    pcVar2 = (char *)(*(char **)(param_2 + 8));
  }
  if (!bVar9) {
    pcVar2 = (char *)((char *)0xf);
  }
  if (pcVar2 < (char *)(*(int *)(param_2 + 4) + param_3[1])) {
    puVar3 = (uint *)((uint *)*param_3);
    if (puVar3 == param_3 + 2) {
      pcVar2 = (char *)((char *)0xf);
    }
    else {
      pcVar2 = (char *)((char *)param_3[2]);
    }
    if ((char *)(*(int *)(param_2 + 4) + param_3[1]) <= pcVar2) {
      puVar1 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)param_3,0,(char *)0x0,(uint)pcVar5));
      goto LAB_0002c248;
    }
  }
  else {
    puVar3 = (uint *)((uint *)*param_3);
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append(param_2,(uint)puVar3));
LAB_0002c248:
  *param_1 = (int)(param_1 + 2);
  piVar6 = (int *)(puVar1 + 2);
  if ((int *)*puVar1 == piVar6) {
    iVar8 = puVar1[3];
    iVar7 = puVar1[4];
    iVar4 = puVar1[5];
    param_1[2] = *piVar6;
    param_1[3] = iVar8;
    param_1[4] = iVar7;
    param_1[5] = iVar4;
  }
  else {
    *param_1 = (int)*puVar1;
    param_1[2] = puVar1[2];
  }
  param_1[1] = puVar1[1];
  *puVar1 = piVar6;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  return (int *)(param_1);
}

