
void FUN_0009c6b4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  int *piVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  
  piVar2 = (int *)((int *)*param_1);
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(*param_2,(byte)(in_fpscr >> 0x16) & 3));
  fVar5 = BITCAST(float, VCVT_S32_TO_F32(*param_3,(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = hypotf(fVar6 * 0.05 - *(float *)piVar2[1],fVar5 * 0.05 - ((float *)piVar2[1])[1]);
  if (fVar4 < BITCAST(float, piVar2[2])) {
    iVar3 = *piVar2;
    p_Var1 = (_List_node_base *)(operator_new(0x10));
    *(float *)(p_Var1 + 8) = fVar6 * 0.05;
    *(float *)(p_Var1 + 0xc) = fVar5 * 0.05;
    std____detail___List_node_base___M_hook(p_Var1);
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  }
  return;
}

