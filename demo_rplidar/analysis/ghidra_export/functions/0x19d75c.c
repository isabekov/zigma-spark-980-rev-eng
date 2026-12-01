/* REVIEW(float-cast): pcode has 9 int->float and 6 float->int reinterpret casts; rewrote 9 and 0 */

void FUN_0019d75c(int *param_1,float *param_2,uint param_3,int param_4)

{
  _List_node_base *p_Var1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  piVar2 = (int *)((int *)*param_1);
  if (param_1 != piVar2) {
    uVar3 = piVar2[8] + param_3;
    iVar4 = piVar2[9] + param_4 + (uint)CARRY4(piVar2[8],param_3);
    bVar5 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar5 = uVar3 < 0x4e21;
    }
    if (bVar5) {
      fVar12 = param_2[4];
      fVar9 = BITCAST(float, piVar2[4]);
      fVar10 = param_2[2];
      fVar8 = BITCAST(float, piVar2[5]);
      fVar6 = param_2[3];
      fVar7 = param_2[5];
      piVar2[4] = (int)(fVar9 * fVar10 + 0.0 + fVar6 * BITCAST(float, piVar2[6]));
      piVar2[5] = (int)(fVar10 * fVar8 + 0.0 + fVar6 * BITCAST(float, piVar2[7]));
      fVar11 = BITCAST(float, piVar2[3]);
      piVar2[7] = (int)(fVar8 * fVar12 + 0.0 + BITCAST(float, piVar2[7]) * fVar7);
      piVar2[6] = (int)(fVar9 * fVar12 + 0.0 + BITCAST(float, piVar2[6]) * fVar7);
      fVar12 = param_2[2];
      fVar9 = param_2[4];
      fVar6 = param_2[3];
      fVar7 = param_2[5];
      fVar10 = param_2[1];
      fVar8 = *param_2;
      piVar2[8] = uVar3;
      piVar2[9] = iVar4;
      piVar2[3] = (int)(BITCAST(float, piVar2[2]) * fVar9 + 0.0 + fVar11 * fVar7 + fVar10);
      piVar2[2] = (int)(BITCAST(float, piVar2[2]) * fVar12 + 0.0 + fVar11 * fVar6 + fVar8);
      return;
    }
  }
  fVar11 = *param_2;
  fVar10 = param_2[1];
  fVar9 = param_2[2];
  fVar8 = param_2[3];
  fVar7 = param_2[4];
  fVar6 = param_2[5];
  p_Var1 = (_List_node_base *)(operator_new(0x28));
  *(float *)(p_Var1 + 8) = fVar11;
  *(float *)(p_Var1 + 0xc) = fVar10;
  *(float *)(p_Var1 + 0x10) = fVar9;
  *(float *)(p_Var1 + 0x14) = fVar8;
  *(float *)(p_Var1 + 0x18) = fVar7;
  *(float *)(p_Var1 + 0x1c) = fVar6;
  *(uint *)(p_Var1 + 0x20) = param_3;
  *(int *)(p_Var1 + 0x24) = param_4;
  std____detail___List_node_base___M_hook(p_Var1);
  param_1[2] = param_1[2] + 1;
  return;
}

