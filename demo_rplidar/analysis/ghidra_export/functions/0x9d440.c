/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_0009d440(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *__dest;
  void *pvVar4;
  double *pdVar5;
  undefined4 uVar6;
  uint __n;
  int iVar7;
  double dVar8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x4a8);
  uVar6 = *(undefined4 *)(param_1 + 0x4ac);
  piVar3 = (int *)(operator_new(0x44));
  FUN_000f784c((undefined4)(uVar2),(undefined4)(uVar6),(undefined4 *)(piVar3),(void *)(*(void **)(param_1 + 0x408)),(int)(0x78),(undefined2)(0x14),(undefined1)((undefined1)param_2));
  __n = (param_1 + 0xa5c) - (param_1 + 0x4bc);
  uVar1 = (int)__n >> 2;
  if (uVar1 == 0) {
    __dest = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(__n));
  }
  iVar7 = (int)__dest + __n;
  if (uVar1 != 0) {
    __dest = (void *)(memcpy(__dest,(void *)(param_1 + 0x4bc),__n));
  }
  pvVar4 = (void *)((void *)piVar3[7]);
  piVar3[8] = iVar7;
  piVar3[9] = iVar7;
  piVar3[7] = (int)__dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  FUN_0009d380((int *)(piVar3 + 10),(int *)((int *)(param_1 + 0xa5c)));
  iVar7 = *(int *)(param_1 + 8);
  *(undefined1 *)((int)piVar3 + 0x1b) = 0;
  piVar3[0xe] = 0x3ca3d70a;
  piVar3[0xd] = iVar7;
  pdVar5 = (double *)((double *)FUN_000acbdc());
  dVar8 = pdVar5[1];
  piVar3[0x10] = (int)(float)*pdVar5;
  piVar3[0xf] = (int)-(float)dVar8;
  FUN_000f2b44((int *)(piVar3),(int)(1));
  return;
}

