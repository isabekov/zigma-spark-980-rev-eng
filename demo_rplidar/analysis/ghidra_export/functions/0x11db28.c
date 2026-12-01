/* REVIEW(float-cast): pcode has 1 int->float and 2 float->int reinterpret casts; rewrote 3 and 2 */

void FUN_0011db28(int param_1,undefined4 *param_2,float *param_3,int *param_4)

{
  uint uVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float fVar5;
  float local_dc;
  float local_d8;
  float *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  void *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 *local_8c;
  float local_88;
  undefined1 auStack_84 [16];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  uVar1 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_bc[0] = (undefined1 *)(auStack_b4);
  FUN_00101944((uint *)((uint *)local_bc),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar1)));
  FUN_00069ad0((uint *)((uint *)local_a4),(undefined4 *)(local_bc),(char *)(".dyn"));
  FUN_0011234c((int)(param_1),(undefined4 *)(local_a4));
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  puVar4 = (undefined1 *)(BITCAST(undefined1 *, (BITCAST(float, *(undefined8 *)(param_1 + 0x28)) * 0.5)));
  fVar5 = BITCAST(float, ((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20)) * 0.5;
  local_74 = 0;
  local_70 = 0;
  puVar3 = (undefined1 *)(BITCAST(undefined1 *, ((BITCAST(float, puVar4) + *(float *)(param_1 + 0x30)) * 0.5)));
  local_6c = 0;
  fVar2 = (fVar5 - *(float *)(param_1 + 0x34)) * 0.5;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_d4 = (float *)((float *)0x0);
  local_d0 = 0;
  local_cc = 0;
  FUN_00069ad0((uint *)((uint *)&local_8c),(undefined4 *)(local_bc),(char *)(".dseg"));
  FUN_0014fc18((undefined4 *)(&local_8c),(undefined4 *)(&local_74),(int *)((int *)&local_d4));
  if (local_8c != auStack_84) {
    operator_delete(local_8c);
  }
  local_dc = *local_d4;
  local_d8 = local_d4[1];
  local_c8 = (void *)((void *)0x0);
  local_c4 = 0;
  local_c0 = 0;
  local_8c = (undefined1 *)(puVar4);
  local_88 = fVar5;
  FUN_0007a854((int *)((int *)&local_c8),(undefined4 *)(&local_8c));
  local_8c = (undefined1 *)(puVar3);
  local_88 = fVar5;
  FUN_0010c3c4((int *)((int *)&local_c8),(undefined4 *)(&local_8c));
  local_8c = (undefined1 *)(puVar3);
  local_88 = fVar2;
  FUN_0010c3c4((int *)((int *)&local_c8),(undefined4 *)(&local_8c));
  local_8c = (undefined1 *)(puVar4);
  local_88 = fVar2;
  FUN_0010c3c4((int *)((int *)&local_c8),(undefined4 *)(&local_8c));
  FUN_0011ca90((int)(param_1),(int *)((int *)&local_c8),(float *)(&local_dc),(float *)(param_3),(int *)(param_4));
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  if (local_d4 != (float *)0x0) {
    operator_delete(local_d4);
  }
  FUN_0002aa44((undefined4 *)(&local_74));
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  return;
}

