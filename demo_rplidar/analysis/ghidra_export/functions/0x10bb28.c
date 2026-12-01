
int * FUN_0010bb28(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int a;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar4 = *param_2;
  iVar1 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = iVar1 - iVar4 >> 3;
  param_1[2] = 0;
  if (0 < iVar1) {
    puVar5 = (undefined4 *)((undefined4 *)0x0);
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    a = 0;
    while( true ) {
      puVar2 = (undefined4 *)((undefined4 *)(iVar4 + a * 8));
      a = a + 1;
      uVar7 = *puVar2;
      uVar6 = puVar2[1];
      lVar8 = __aeabi_idivmod(a,iVar1);
      puVar2 = (undefined4 *)((undefined4 *)(iVar4 + (int)((ulonglong)lVar8 >> 0x20) * 8));
      local_38 = *puVar2;
      local_34 = puVar2[1];
      local_40 = uVar7;
      local_3c = uVar6;
      if (puVar3 == puVar5) {
        FUN_0010baa4((int *)(param_1),(undefined4 *)(&local_40));
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar7;
          puVar3[1] = uVar6;
          puVar3[2] = local_38;
          puVar3[3] = local_34;
        }
        param_1[1] = (int)(puVar3 + 4);
      }
      if (a == iVar1) break;
      iVar4 = *param_2;
      puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar5 = (undefined4 *)((undefined4 *)param_1[2]);
    }
  }
  return (int *)(param_1);
}

