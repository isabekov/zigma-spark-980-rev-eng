
int * FUN_00029810(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = iVar2;
  piVar1 = (int *)((int *)param_1[0x45]);
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[5];
  param_1[0x23] = (int)&PTR_ulog_filebuf_vf00_1_00463b20;
  if (piVar1 != param_1 + 0x47) {
    operator_delete(piVar1);
  }
  param_1[0x23] = (int)std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x31));
  param_1[0x23] = (int)link;
  std__locale___locale((locale *)(param_1 + 0x2a));
  iVar2 = param_2[1];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[4];
  param_1[1] = (int)std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0xf));
  param_1[1] = (int)link;
  std__locale___locale((locale *)(param_1 + 8));
  iVar2 = param_2[2];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = param_2[3];
  return (int *)(param_1);
}

