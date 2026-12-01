
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00034374(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  
  puVar2 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
  if (param_1 == &DAT_0048e994) goto LAB_00034402;
  local_1c = (undefined1 *)(&DAT_0048e994);
  local_24 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
  local_20 = (undefined4 *)(DAT_0048e9a4);
  if ((*(undefined4 **)&DAT_0048e99c) == (undefined4 *)0x0) {
    DAT_0048e9a0 = (undefined4 *)(&DAT_0048e998);
    DAT_0048e9a4 = (undefined4 *)(&DAT_0048e998);
    puVar1 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
    local_20 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
    (*(undefined4 **)&DAT_0048e9a8) = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
    if (puVar1 == (undefined4 *)0x0) goto LAB_00034402;
LAB_000343ae:
    DAT_0048e9a4 = (undefined4 *)(&DAT_0048e998);
    DAT_0048e9a0 = (undefined4 *)(&DAT_0048e998);
    (*(undefined4 **)&DAT_0048e99c) = (undefined4 *)((*(undefined4 **)&DAT_0048e9a8));
    (*(undefined4 **)&DAT_0048e99c) = (undefined4 *)(FUN_00034220((undefined4)(&DAT_0048e994),(undefined4 *)(puVar1),(undefined4)(&DAT_0048e998),(undefined4 *)(&local_24)));
    DAT_0048e9a0 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
    while (DAT_0048e9a4 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c)), (undefined4 *)DAT_0048e9a0[2] != (undefined4 *)0x0) {
      DAT_0048e9a0 = (undefined4 *)((undefined4 *)DAT_0048e9a0[2]);
    }
    while ((undefined4 *)DAT_0048e9a4[3] != (undefined4 *)0x0) {
      DAT_0048e9a4 = (undefined4 *)((undefined4 *)DAT_0048e9a4[3]);
    }
    (*(undefined4 **)&DAT_0048e9a8) = (undefined4 *)(*(undefined4 **)(param_1 + 0x14));
    puVar2 = (undefined4 *)(local_24);
    puVar3 = (undefined1 *)(local_1c);
    if (local_24 == (undefined4 *)0x0) goto LAB_00034402;
  }
  else {
    puVar1 = (undefined4 *)((undefined4 *)DAT_0048e9a4[2]);
    (*(undefined4 **)&DAT_0048e99c)[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      local_20 = (undefined4 *)(puVar1);
    }
    (*(undefined4 **)&DAT_0048e99c) = (undefined4 *)((undefined4 *)0x0);
    DAT_0048e9a0 = (undefined4 *)(&DAT_0048e998);
    DAT_0048e9a4 = (undefined4 *)(&DAT_0048e998);
    puVar1 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
    (*(undefined4 **)&DAT_0048e9a8) = (undefined4 *)((undefined4 *)0x0);
    puVar3 = (undefined1 *)(&DAT_0048e994);
    if (puVar1 != (undefined4 *)0x0) goto LAB_000343ae;
  }
  do {
    FUN_0002f410((undefined4)(puVar3),(void *)((void *)puVar2[3]));
    puVar1 = (undefined4 *)((undefined4 *)puVar2[2]);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(puVar1);
  } while (puVar1 != (undefined4 *)0x0);
LAB_00034402:
  DAT_0048e9ac = *(undefined4 *)(param_1 + 0x18);
  DAT_0048e9b0 = *(undefined4 *)(param_1 + 0x1c);
  DAT_0048e9b4 = *(undefined4 *)(param_1 + 0x20);
  DAT_0048e9b8 = *(undefined4 *)(param_1 + 0x24);
  DAT_0048e9c0 = *(undefined4 *)(param_1 + 0x2c);
  (*(undefined4 *)&DAT_0048e9bc) = *(undefined4 *)(param_1 + 0x28);
  return;
}

