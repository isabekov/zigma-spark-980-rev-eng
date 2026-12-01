
int * FUN_00103988(int *param_1,undefined4 param_2,int *param_3,float *param_4,int *param_5,
                  int *param_6,int *param_7,int *param_8)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__src;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  size_t __n;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_40;
  int local_38;
  
  fVar15 = BITCAST(float, param_3[0xf]);
  fVar14 = *param_4;
  fVar13 = param_4[3];
  fVar16 = BITCAST(float, VCVT_S32_TO_F32(param_3[0xe] + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar6 = param_3[0xd];
  fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar16 - BITCAST(float, param_3[0xc])),
                                      (byte)(in_fpscr >> 0x16) & 3));
  iVar7 = *param_3;
  fVar16 = BITCAST(float, VCVT_S32_TO_F32((int)BITCAST(float, param_3[0xb]),(byte)(in_fpscr >> 0x16) & 3));
  local_38 = (int)(-param_4[1] / fVar15 + fVar17);
  *param_5 = (int)(param_4[2] / fVar15);
  *param_6 = (int)(fVar13 / fVar15);
  *param_7 = (int)(fVar14 / fVar15 + fVar16);
  *param_8 = local_38;
  iVar9 = *param_5;
  iVar3 = *param_6;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar10 = iVar9 * iVar3;
  if (uVar10 != 0) {
    pvVar2 = (void *)(operator_new(uVar10));
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    local_38 = *param_8;
    iVar3 = *param_6;
    param_1[2] = (int)(uVar10 + (int)pvVar2);
    *param_1 = (int)pvVar2;
    param_1[1] = (int)pvVar2;
  }
  iVar3 = iVar3 + local_38;
  if (local_38 < iVar3) {
    iVar9 = *param_7;
    local_40 = iVar6 * local_38;
    iVar8 = *param_5 + iVar9;
    do {
      if (iVar9 < iVar8) {
        iVar4 = param_1[1];
        iVar3 = iVar9;
        pbVar11 = (byte *)((byte *)(local_40 + iVar9 + iVar7));
        do {
          while( true ) {
            bVar1 = *pbVar11;
            if (param_1[2] != iVar4) break;
            uVar10 = iVar4 - *param_1;
            if (uVar10 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std____throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar12 = 1;
            if ((uVar10 != 0) && (uVar12 = uVar10 * 2, CARRY4(uVar10,uVar10))) {
              uVar12 = 0xffffffff;
            }
            pvVar2 = (void *)(operator_new(uVar12));
            __src = (void *)((void *)*param_1);
            __n = param_1[1] - (int)__src;
            if ((int)pvVar2 + __n != 0) {
              *(bool *)((int)pvVar2 + __n) = bVar1 < 0x81;
            }
            if (__n == 0) {
              iVar4 = (int)pvVar2 + 1;
              if (__src != (void *)0x0) goto LAB_00103ad2;
            }
            else {
              memmove(pvVar2,__src,__n);
              iVar4 = (int)pvVar2 + __n + 1;
LAB_00103ad2:
              operator_delete(__src);
            }
            iVar9 = *param_7;
            iVar3 = iVar3 + 1;
            iVar8 = *param_5;
            *param_1 = (int)pvVar2;
            iVar8 = iVar8 + iVar9;
            param_1[1] = iVar4;
            param_1[2] = (int)pvVar2 + uVar12;
            pbVar11 = (byte *)(pbVar11 + 1);
            if (iVar8 <= iVar3) goto LAB_00103af6;
          }
          iVar5 = 0;
          if (iVar4 != 0) {
            *(bool *)iVar4 = bVar1 < 0x81;
            iVar9 = *param_7;
            iVar5 = param_1[1];
            iVar8 = *param_5 + iVar9;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar5 + 1;
          param_1[1] = iVar4;
          pbVar11 = (byte *)(pbVar11 + 1);
        } while (iVar3 < iVar8);
LAB_00103af6:
        iVar3 = *param_6 + *param_8;
      }
      local_38 = local_38 + 1;
      local_40 = local_40 + iVar6;
    } while (local_38 < iVar3);
  }
  return (int *)(param_1);
}

