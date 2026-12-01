/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

undefined4 FUN_00178c94(float *param_1,float *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar9;
  undefined8 uVar8;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_58;
  float local_54;
  
  dVar4 = pow((double)(*param_1 - *param_2) * (double)(*param_1 - *param_2) +
              (double)(param_1[1] - param_2[1]) * (double)(param_1[1] - param_2[1]),0.5);
  fVar3 = ceilf((float)dVar4);
  uVar8 = *(undefined8 *)param_1;
  if ((int)fVar3 != 0) {
    iVar2 = 0;
    uVar7 = uVar8;
    do {
      fVar12 = param_2[1];
      fVar11 = *param_2;
      uVar8 = *(undefined8 *)param_2;
      fVar9 = BITCAST(float, ((ulonglong)uVar7 >> 0x20));
      fVar6 = BITCAST(float, uVar7);
      fVar10 = fVar11 - fVar6;
      dVar4 = (double)(fVar12 - fVar9);
      dVar4 = pow(dVar4 * dVar4 + (double)fVar10 * (double)fVar10,0.5);
      if (1.0 < (float)dVar4) {
        fVar12 = (fVar12 - fVar9) / fVar10;
        if (0.0 <= fVar10) {
          dVar4 = 1.0;
        }
        else {
          dVar4 = -1.0;
        }
        dVar5 = (double)fVar12;
        dVar5 = 1.0 / (dVar5 * dVar5 + 1.0);
        if (dVar5 < 0.0) {
          sqrt(dVar5);
        }
        if (fVar6 == fVar11) {
          uVar8 = CONCAT44(fVar9 + 1.0,fVar6);
        }
        else {
          fVar10 = (float)((double)fVar6 + dVar4 * SQRT(dVar5));
          uVar8 = CONCAT44(fVar9 + (fVar10 - fVar6) * fVar12,fVar10);
        }
      }
      fVar6 = BITCAST(float, uVar8);
      iVar2 = iVar2 + 1;
      fVar9 = BITCAST(float, ((ulonglong)uVar8 >> 0x20));
      local_58 = fVar6;
      local_54 = fVar9;
      bVar1 = FUN_00178c18((int *)(param_3),(float *)(&local_58));
      if (bVar1 < 0x80) {
        *param_2 = fVar6;
        param_2[1] = fVar9;
        return 0;
      }
      if (bVar1 == 0x80) {
        *param_2 = fVar6;
        param_2[1] = fVar9;
        return 0xffffffff;
      }
      uVar7 = uVar8;
    } while ((int)fVar3 != iVar2);
  }
  *param_2 = BITCAST(float, uVar8);
  param_2[1] = BITCAST(float, ((ulonglong)uVar8 >> 0x20));
  return 1;
}

