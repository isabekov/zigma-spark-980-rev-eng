
void FUN_00178378(undefined1 *param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  
  puVar2 = (undefined4 *)(DAT_004c66e0);
  if (DAT_004c66e0 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(operator_new(0xc4));
    DAT_004c66e0 = (undefined4 *)(puVar2);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x22] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
  }
  FUN_0017a070((int)((int)puVar2),(int *)(param_2));
  puVar2 = (undefined4 *)(DAT_004c66d8);
  if (DAT_004c66d8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(operator_new(0xc4));
    DAT_004c66d8 = (undefined4 *)(puVar2);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x22] = 0;
    puVar2[0x29] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
  }
  FUN_00179330((int)((int)puVar2),(int *)(param_2));
  if (DAT_004c66c4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(puVar2));
    DAT_004c66c4 = (undefined4 *)(puVar2);
  }
  FUN_00176ff8((int)((int)DAT_004c66c4),(int *)(param_2));
  iVar3 = param_2[1];
  iVar4 = *param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar3 == iVar4) {
    return;
  }
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(param_2[0xe] * param_2[0xd],(byte)(in_fpscr >> 0x16) & 3));
  *(float *)(param_1 + 8) = fVar6 * BITCAST(float, param_2[0xf]) * BITCAST(float, param_2[0xf]);
  std____ostream_insert_char_std__char_traits_char
            ((ostream *)&std__cout,"rrt_explored area: ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 8)));
  piVar5 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar5[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar5 + 0x18))(piVar5,10);
    }
  }
  std__ostream__put((char)poVar1);
  std__ostream__flush();
  if (((param_2[1] != *param_2) && (0 < param_2[0xd])) && (0 < param_2[0xe])) {
    *param_1 = 1;
  }
  return;
}

