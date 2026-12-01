/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 4 and 1 */

undefined4 * FUN_000a7b1c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  size_t sVar14;
  float *pfVar15;
  undefined4 *puVar16;
  void *local_8c;
  void *local_84;
  float local_4c;
  float local_48 [9];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar4 = param_3[1];
  uVar1 = *param_3;
  iVar7 = param_3[2];
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = iVar4;
  *param_1 = uVar1;
  param_1[2] = iVar7;
  if (iVar4 == 0) {
    local_84 = (void *)((void *)0xc);
  }
  else {
    sVar14 = iVar4 * 0x10;
    local_84 = (void *)((void *)(sVar14 + 0xc));
    pvVar2 = (void *)(malloc(sVar14));
    memcpy(pvVar2,param_3 + 3,sVar14);
    if (sVar14 == 0) {
      local_8c = (void *)((void *)0x0);
    }
    else {
      if (0xfffffff < (uint)((int)sVar14 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_8c = (void *)(operator_new(sVar14));
    }
    pvVar12 = (void *)((void *)((int)local_8c + sVar14));
    if ((int)sVar14 >> 4 != 0) {
      memcpy(local_8c,pvVar2,sVar14);
    }
    if (pvVar12 != local_8c) {
      iVar4 = (int)local_8c + 0x30;
      do {
        while( true ) {
          local_48[0] = *(float *)(iVar4 + -0x30);
          local_48[1] = *(float *)(iVar4 + -0x2c);
          local_48[2] = *(float *)(iVar4 + -0x28);
          local_48[3] = *(float *)(iVar4 + -0x24);
          HintPreloadData(iVar4);
          local_4c = 4.2039e-45;
          printf("parse_from_buffer_v1_forbidden_lines:%d %f %f %f %f\r\n",3,BITCAST(double, local_48[0]),
                 BITCAST(double, local_48[1]),BITCAST(double, local_48[2]),BITCAST(double, local_48[3]));
          pfVar15 = (float *)((float *)param_1[6]);
          if (pfVar15 != (float *)param_1[7]) break;
          FUN_000a7750((int *)(param_1 + 5),(undefined4 *)(&local_4c));
          pvVar13 = (void *)((void *)(iVar4 + -0x20));
          iVar4 = iVar4 + 0x10;
          if (pvVar12 == pvVar13) goto LAB_000a7dc0;
        }
        if (pfVar15 != (float *)0x0) {
          *pfVar15 = local_4c;
          pfVar15[1] = local_48[0];
          pfVar15[2] = local_48[1];
          pfVar15[3] = local_48[2];
          pfVar15[4] = local_48[3];
        }
        param_1[6] = pfVar15 + 5;
        pvVar13 = (void *)((void *)(iVar4 + -0x20));
        iVar4 = iVar4 + 0x10;
      } while (pvVar12 != pvVar13);
    }
LAB_000a7dc0:
    free(pvVar2);
    if (local_8c != (void *)0x0) {
      operator_delete(local_8c);
    }
    iVar7 = param_1[2];
  }
  if (iVar7 != 0) {
    sVar14 = iVar7 * 0x20;
    pvVar2 = (void *)(malloc(sVar14));
    memcpy(pvVar2,(void *)((int)param_3 + (int)local_84),sVar14);
    if (sVar14 == 0) {
      local_84 = (void *)((void *)0x0);
    }
    else {
      if (0x7ffffff < (uint)((int)sVar14 >> 5)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_84 = (void *)(operator_new(sVar14));
    }
    if ((int)sVar14 >> 5 != 0) {
      memcpy(local_84,pvVar2,sVar14);
    }
    if ((void *)((int)local_84 + sVar14) != local_84) {
      iVar4 = (int)local_84 + 0x60;
      do {
        fVar3 = *(float *)(iVar4 + -0x60);
        fVar5 = *(float *)(iVar4 + -0x5c);
        fVar8 = *(float *)(iVar4 + -0x58);
        fVar10 = *(float *)(iVar4 + -0x54);
        HintPreloadData(iVar4);
        uVar1 = *(undefined4 *)(iVar4 + -0x50);
        uVar6 = *(undefined4 *)(iVar4 + -0x4c);
        uVar9 = *(undefined4 *)(iVar4 + -0x48);
        uVar11 = *(undefined4 *)(iVar4 + -0x44);
        memset(&local_4c,0,0x24);
        puVar16 = (undefined4 *)((undefined4 *)param_1[9]);
        local_4c = 4.2039e-45;
        local_48[0] = fVar3;
        local_48[1] = fVar5;
        local_48[2] = fVar8;
        local_48[3] = fVar10;
        if (puVar16 == (undefined4 *)param_1[10]) {
          FUN_000a7a64((int *)(param_1 + 8),(undefined4 *)(&local_4c));
        }
        else {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 3;
            puVar16[1] = fVar3;
            puVar16[2] = fVar5;
            puVar16[3] = fVar8;
            puVar16[4] = fVar10;
            puVar16[5] = uVar1;
            puVar16[6] = uVar6;
            puVar16[7] = uVar9;
            puVar16[8] = uVar11;
          }
          param_1[9] = puVar16 + 9;
        }
        printf("parse_from_buffer_v1_forbidden_quads:%d ",BITCAST(int, local_4c));
        pfVar15 = (float *)(&local_4c);
        do {
          printf("%f %f ",(double)pfVar15[1],(double)pfVar15[2]);
          pfVar15 = (float *)(pfVar15 + 2);
        } while (local_48 + 7 != pfVar15);
        puts("\r");
        pvVar12 = (void *)((void *)(iVar4 + -0x40));
        iVar4 = iVar4 + 0x20;
      } while ((void *)((int)local_84 + sVar14) != pvVar12);
    }
    free(pvVar2);
    if (local_84 != (void *)0x0) {
      operator_delete(local_84);
      return (undefined4 *)(param_1);
    }
  }
  return (undefined4 *)(param_1);
}

