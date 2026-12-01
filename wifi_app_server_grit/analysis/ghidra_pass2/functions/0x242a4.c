
void set_map_config_operation(int param_1)

{
  if (param_1 == 1) {
    DAT_0004a318 = param_1;
    DAT_0004a31c = 0xffffffff;
    return;
  }
  if (param_1 == 2) {
    DAT_0004a320 = 1;
    DAT_0004a324 = 0xffffffff;
  }
  return;
}

