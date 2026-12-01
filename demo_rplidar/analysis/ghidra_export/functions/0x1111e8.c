
void FUN_001111e8(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  
  puVar3 = (undefined4 *)((void *)*param_1);
  while (puVar3 != param_1) {
    pvVar5 = (void *)((void *)puVar3[2]);
    pvVar4 = (void *)((void *)*puVar3);
    if (pvVar5 != (void *)0x0) {
      piVar1 = (int *)((int *)((int)pvVar5 + 0xc));
      if ((int *)*piVar1 != piVar1) {
        piVar7 = (int *)((int *)*piVar1);
        do {
          pvVar10 = (void *)((void *)piVar7[2]);
          piVar11 = (int *)((int *)*piVar7);
          if (pvVar10 != (void *)0x0) {
            piVar2 = (int *)((int *)((int)pvVar10 + 0xc));
            if (piVar2 != (int *)*piVar2) {
              piVar6 = (int *)((int *)*piVar2);
              do {
                pvVar8 = (void *)((void *)piVar6[2]);
                piVar9 = (int *)((int *)*piVar6);
                if (pvVar8 != (void *)0x0) {
                  FUN_001111e8((undefined4 *)((undefined4 *)((int)pvVar8 + 0xc)));
                  operator_delete_ov2(pvVar8,0x28);
                }
                operator_delete(piVar6);
                piVar6 = (int *)(piVar9);
              } while (piVar2 != piVar9);
            }
            operator_delete_ov2(pvVar10,0x28);
          }
          operator_delete(piVar7);
          piVar7 = (int *)(piVar11);
        } while (piVar11 != piVar1);
      }
      operator_delete_ov2(pvVar5,0x28);
    }
    operator_delete(puVar3);
    puVar3 = (undefined4 *)(pvVar4);
  }
  return;
}

