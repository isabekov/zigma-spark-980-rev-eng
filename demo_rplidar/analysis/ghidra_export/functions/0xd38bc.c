
undefined4 *
FUN_000d38bc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 in_stack_00000010;
  undefined1 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 local_4;
  
  *param_1 = &DAT_0045f6b8;
  local_4 = param_4;
  puVar1 = (undefined4 *)(operator_new(0x84));
  FUN_00199b24((undefined4 *)(puVar1),(undefined4 *)(param_2),(undefined4)(param_3),(undefined4)(in_stack_00000018),(undefined4)(in_stack_0000001c),(undefined4)(in_stack_00000020),
               (undefined4)(in_stack_00000024),(undefined1)(in_stack_00000010),(undefined1)(in_stack_00000014));
  param_1[1] = puVar1;
  FUN_00196b7c((int)((int)puVar1),(undefined4 *)(&local_4));
  return (undefined4 *)(param_1);
}

