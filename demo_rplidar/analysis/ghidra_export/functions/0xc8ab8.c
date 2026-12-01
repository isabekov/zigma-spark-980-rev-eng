
void FUN_000c8ab8(int param_1)

{
  double local_70;
  double local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_3c [4];
  int local_38 [2];
  double *local_30 [2];
  double **local_28;
  int *local_24;
  undefined1 *local_20;
  double *local_1c;
  
  if (*(char *)(param_1 + 0x47a9) != '\0') {
    local_30[0] = (double *)(&local_70);
    local_28 = (double **)(local_30);
    local_70 = (double)*(float *)(param_1 + 0x570);
    local_68 = (double)*(float *)(param_1 + 0x574);
    local_38[0] = param_1 + 0xdb0;
    local_24 = (int *)(local_38);
    local_20 = (undefined1 *)(auStack_3c);
    *(undefined1 *)(param_1 + 0xdaa) = 1;
    local_60 = 0;
    uStack_5c = 0;
    local_1c = (double *)(local_30[0]);
    FUN_000c3f10((undefined4 *)(&local_28));
    *(undefined4 *)(param_1 + 0xdc0) = local_60;
    *(undefined4 *)(param_1 + 0xdc4) = uStack_5c;
  }
  return;
}

