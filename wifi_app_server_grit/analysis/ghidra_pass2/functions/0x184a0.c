
void get_system_info(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  memcpy(param_1,&DAT_00049c44,100);
  return;
}

