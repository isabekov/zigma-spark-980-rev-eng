
undefined4 * MapBuilder_vf01(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  bool bVar11;
  
  pvVar8 = (void *)((void *)param_1[0x75]);
  pvVar10 = (void *)((void *)param_1[0x76]);
  *param_1 = &PTR_MapBuilder_vf00_1_00464aa4;
  if (pvVar8 != pvVar10) {
    iVar9 = (int)pvVar8 + 4;
    do {
      pvVar5 = (void *)(*(void **)(iVar9 + -4));
      pvVar7 = (void *)(*(void **)((int)pvVar8 + 4));
      if (pvVar5 != pvVar7) {
        pvVar3 = (void *)((void *)((int)pvVar5 + 8));
        do {
          puVar1 = (undefined4 *)((undefined4 *)((int)pvVar3 + -8));
          pvVar5 = (void *)((void *)((int)pvVar5 + 0x1c));
          bVar11 = pvVar3 != (void *)*puVar1;
          pvVar3 = (void *)((void *)((int)pvVar3 + 0x1c));
          if (bVar11) {
            operator_delete((void *)*puVar1);
          }
        } while (pvVar7 != pvVar5);
        pvVar7 = (void *)(*(void **)(iVar9 + -4));
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar8 = (void *)((void *)((int)pvVar8 + 0x148));
      iVar9 = iVar9 + 0x148;
    } while (pvVar10 != pvVar8);
    pvVar10 = (void *)((void *)param_1[0x75]);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  piVar6 = (int *)((int *)param_1[0x73]);
  piVar2 = (int *)((int *)param_1[0x72]);
  if ((int *)param_1[0x72] != piVar6) {
    do {
      piVar4 = (int *)(piVar2 + 1);
      piVar2 = (int *)((int *)*piVar2);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      piVar2 = (int *)(piVar4);
    } while (piVar6 != piVar4);
    piVar6 = (int *)((int *)param_1[0x72]);
  }
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 4))();
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 4))();
  }
  cartographer_200c44((undefined4 *)(param_1 + 0x46));
  operator_delete_ov2(param_1,0x1e0);
  return (undefined4 *)(param_1);
}

