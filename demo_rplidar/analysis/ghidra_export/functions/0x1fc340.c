
undefined4 * ConfigurationFileResolver_vf01(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  
  pvVar3 = (void *)((void *)param_1[1]);
  pvVar4 = (void *)((void *)param_1[2]);
  *param_1 = &PTR_ConfigurationFileResolver_vf00_1_004648dc;
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((void *)((int)pvVar3 + 8));
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + -8));
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x18));
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x18));
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)param_1[1]);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete(param_1);
  return (undefined4 *)(param_1);
}

