
void FUN_000b3d88(void *param_1,void *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_b8 [148];
  
  memcpy(auStack_b8,param_1,0x78);
  uVar3 = *(undefined4 *)((int)param_1 + 0x84);
  uVar6 = *(undefined4 *)((int)param_1 + 0x78);
  uVar8 = *(undefined4 *)((int)param_1 + 0x7c);
  uVar4 = *(undefined4 *)((int)param_1 + 0x8c);
  uVar7 = *(undefined4 *)((int)param_1 + 0x80);
  uVar5 = *(undefined4 *)((int)param_1 + 0x88);
  *(undefined4 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)((int)param_1 + 0x80) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  memcpy(param_1,param_2,0x78);
  *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_2 + 0x78);
  *(undefined4 *)((int)param_2 + 0x78) = 0;
  uVar2 = *(undefined4 *)((int)param_1 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x7c) = *(undefined4 *)((int)param_2 + 0x7c);
  *(undefined4 *)((int)param_2 + 0x7c) = uVar2;
  uVar2 = *(undefined4 *)((int)param_1 + 0x80);
  *(undefined4 *)((int)param_1 + 0x80) = *(undefined4 *)((int)param_2 + 0x80);
  *(undefined4 *)((int)param_2 + 0x80) = uVar2;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  pvVar1 = (void *)(*(void **)((int)param_1 + 0x84));
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = *(undefined4 *)((int)param_2 + 0x84);
  *(undefined4 *)((int)param_2 + 0x84) = 0;
  uVar2 = *(undefined4 *)((int)param_1 + 0x88);
  *(undefined4 *)((int)param_1 + 0x88) = *(undefined4 *)((int)param_2 + 0x88);
  *(undefined4 *)((int)param_2 + 0x88) = uVar2;
  uVar2 = *(undefined4 *)((int)param_1 + 0x8c);
  *(undefined4 *)((int)param_1 + 0x8c) = *(undefined4 *)((int)param_2 + 0x8c);
  *(undefined4 *)((int)param_2 + 0x8c) = uVar2;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  memcpy(param_2,auStack_b8,0x78);
  pvVar1 = (void *)(*(void **)((int)param_2 + 0x78));
  *(undefined4 *)((int)param_2 + 0x7c) = uVar8;
  *(undefined4 *)((int)param_2 + 0x80) = uVar7;
  *(undefined4 *)((int)param_2 + 0x78) = uVar6;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)(*(void **)((int)param_2 + 0x84));
  *(undefined4 *)((int)param_2 + 0x88) = uVar5;
  *(undefined4 *)((int)param_2 + 0x8c) = uVar4;
  *(undefined4 *)((int)param_2 + 0x84) = uVar3;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar1);
  return;
}

