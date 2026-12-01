
void FUN_000f305c(char *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  if (*param_1 == '\0') {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    *(undefined4 *)(param_1 + 0x10) = param_2;
    puVar1 = (undefined1 *)(FUN_000f329c());
    (**(code **)(puVar1 + 0x800c))(param_1);
    *param_1 = '\x01';
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

