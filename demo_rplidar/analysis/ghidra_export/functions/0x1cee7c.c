
void FUN_001cee7c(void *param_1,undefined2 param_2,short param_3)

{
  if (param_1 != (void *)0x0) {
    memcpy(&DAT_00470da8,param_1,0x10);
  }
  (*(undefined2 *)&DAT_00470db8) = param_2;
  DAT_00470dba = param_3;
  if (param_3 != 0) {
    FUN_001d6e54(*(float *)((int)param_1 + 8),*(float *)((int)param_1 + 0xc),(undefined4)(0));
  }
  return;
}

