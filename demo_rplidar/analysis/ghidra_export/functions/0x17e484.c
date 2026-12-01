/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 2 and 0 */

void FUN_0017e484(undefined4 param_1,uint *param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  uint local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  piVar3 = (int *)((int *)param_3[1]);
  if ((int *)*param_3 != piVar3) {
    piVar2 = (int *)((int *)*param_3);
    do {
      piVar7 = (int *)(piVar2 + 3);
      iVar4 = piVar2[1];
      iVar6 = *piVar2;
      HintPreloadData(piVar2 + 10);
      local_54 = iVar4 - iVar6;
      if (local_54 >> 3 != 0) {
        uVar5 = 0;
        fVar9 = *(float *)(iVar4 + -8);
        fVar8 = *(float *)(iVar4 + -4);
        do {
          uVar1 = *(undefined8 *)(iVar6 + uVar5 * 8);
          fVar11 = BITCAST(float, uVar1);
          iVar4 = (int)fVar11;
          fVar12 = BITCAST(float, ((ulonglong)uVar1 >> 0x20));
          if ((((-1 < iVar4) && (iVar4 < *(int *)(param_5 + 0xc))) &&
              (iVar10 = (int)fVar12, -1 < iVar10)) && (iVar10 < *(int *)(param_5 + 8))) {
            if ((*(char *)(**(int **)(param_5 + 0x2c) * iVar10 + *(int *)(param_5 + 0x10) + iVar4)
                 != '\0') && (iVar4 = (int)fVar9, iVar4 < *(int *)(param_5 + 0xc) && -1 < iVar4)) {
              iVar10 = (int)fVar8;
              if ((iVar10 < *(int *)(param_5 + 8) && -1 < iVar10) &&
                 (*(char *)(**(int **)(param_5 + 0x2c) * iVar10 + *(int *)(param_5 + 0x10) + iVar4)
                  != '\0')) {
                local_40 = VFP_VectorFloatToSigned_32((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
                local_3c = VFP_VectorFloatToSigned_32((double)fVar8,(byte)(in_fpscr >> 0x16) & 3);
                local_38 = VFP_VectorFloatToSigned_32((double)fVar11,(byte)(in_fpscr >> 0x16) & 3);
                local_34 = VFP_VectorFloatToSigned_32((double)fVar12,(byte)(in_fpscr >> 0x16) & 3);
                opencv_2c4fd8((uint *)(param_2),(undefined4 *)(&local_40),(undefined4 *)(&local_38),(undefined4)(param_4),(uint)(1),(int)(8),(uint)(0));
                iVar6 = *piVar2;
                local_54 = piVar2[1] - iVar6;
              }
            }
          }
          uVar5 = uVar5 + 1;
          fVar9 = fVar11;
          fVar8 = fVar12;
        } while (uVar5 < (uint)((int)local_54 >> 3));
        piVar3 = (int *)((int *)param_3[1]);
      }
      piVar2 = (int *)(piVar7);
    } while (piVar7 != piVar3);
  }
  return;
}

