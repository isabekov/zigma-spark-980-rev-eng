
undefined4 * FUN_000c1888(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *__dest;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)(param_3);
    while( true ) {
      if (param_3 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        uVar4 = (param_1[3] - param_1[1]) + (param_1[2] - *param_1) * 8;
        uVar8 = (uVar4 + 0x1f >> 5) * 4;
        __dest = (void *)(operator_new(uVar8));
        uVar9 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar9 = uVar4 + 0x1f;
        }
        uVar5 = uVar4 & 0x1f;
        *puVar1 = __dest;
        if (-1 < (int)-uVar4) {
          uVar5 = -(-uVar4 & 0x1f);
        }
        pvVar3 = (void *)((void *)((int)__dest + ((int)uVar9 >> 5) * 4));
        puVar1[1] = 0;
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 0x20;
          pvVar3 = (void *)((void *)((int)pvVar3 + -4));
        }
        puVar1[3] = uVar5;
        puVar1[2] = pvVar3;
        puVar1[4] = (void *)((int)__dest + uVar8);
        puVar6 = (uint *)((uint *)param_1[2]);
        iVar7 = param_1[3];
        uVar9 = (int)puVar6 - *param_1;
        if (uVar9 >> 2 != 0) {
          __dest = (void *)(memmove(__dest,(void *)*param_1,uVar9));
        }
        puVar2 = (uint *)((uint *)((int)__dest + uVar9));
        if (0 < iVar7) {
          uVar9 = 0;
          do {
            uVar8 = 1 << (uVar9 & 0xff);
            uVar5 = uVar9 + 1;
            uVar4 = *puVar2 & ~uVar8;
            if ((uVar8 & *puVar6) != 0) {
              uVar4 = uVar8 | *puVar2;
            }
            if (uVar9 == 0x1f) {
              uVar5 = 0;
              puVar6 = (uint *)(puVar6 + 1);
            }
            *puVar2 = uVar4;
            if (uVar9 == 0x1f) {
              puVar2 = (uint *)(puVar2 + 1);
            }
            iVar7 = iVar7 + -1;
            uVar9 = uVar5;
          } while (iVar7 != 0);
        }
      }
      param_3 = (undefined4 *)(param_3 + 5);
      if (param_2 == param_1 + 5) break;
      param_1 = (int *)(param_1 + 5);
      puVar1 = (undefined4 *)(puVar1 + 5);
    }
  }
  return (undefined4 *)(param_3);
}

