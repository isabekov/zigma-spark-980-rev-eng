
void cJSON_Delete(int *param_1)

{
  int iVar1;
  
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if ((-1 < param_1[3] << 0x17) && (param_1[2] != 0)) {
      cJSON_Delete();
    }
    if ((-1 < param_1[3] << 0x17) && (param_1[4] != 0)) {
      (*DAT_0003f614)();
    }
    if ((-1 < param_1[3] << 0x16) && (param_1[8] != 0)) {
      (*DAT_0003f614)();
    }
    (*DAT_0003f614)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}

