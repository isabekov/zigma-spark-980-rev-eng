
void CommVSLAM_vf45(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x1e19) != param_2) {
    *(char *)(param_1 + 0x1e19) = (char)param_2;
  }
  return;
}

