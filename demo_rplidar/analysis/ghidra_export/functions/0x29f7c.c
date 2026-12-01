
void FUN_00029f7c(int param_1,float *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_fpscr;
  float fVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 *local_40 [2];
  code *local_38;
  undefined1 *local_34;
  
  iVar7 = *(int *)(param_1 + 0x38);
  fVar9 = BITCAST(float, VCVT_S32_TO_F32(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar11 = *(float *)(param_1 + 0x2c);
  uVar8 = *(undefined4 *)(param_1 + 0x34);
  DataMemoryBarrier(0x1b);
  uVar6 = DAT_00480c40 & 1;
  iVar10 = (int)(fVar9 - *(float *)(param_1 + 0x30));
  if (((DAT_00480c40 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00480c40), iVar5 != 0)) {
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480cb1 = (undefined1)uVar6;
    DAT_00480c44 = uVar6;
    DAT_00480c48 = uVar6;
    DAT_00480c4c = uVar6;
    DAT_00480c50 = uVar6;
    DAT_00480c54 = uVar6;
    DAT_00480c58 = uVar6;
    (*(uint *)&DAT_00480c60) = uVar6;
    DAT_00480c64 = uVar6;
    DAT_00480c70 = uVar6;
    (*(uint *)&DAT_00480c78) = uVar6;
    DAT_00480c7c = uVar6;
    DAT_00480c88 = uVar6;
    (*(uint *)&DAT_00480c90) = uVar6;
    DAT_00480c94 = uVar6;
    DAT_00480ca0 = uVar6;
    DAT_00480cbc = uVar6;
    DAT_00480ccc = uVar6;
    DAT_00480cd4 = uVar6;
    DAT_00480cd8 = uVar6;
    DAT_00480cdc = uVar6;
    DAT_00480ce0 = uVar6;
    DAT_00480ce4 = uVar6;
    DAT_00480ce8 = uVar6;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar6;
    DAT_00480d04 = uVar6;
    DAT_00480d08 = uVar6;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  local_38 = (undefined1 *)((code *)0x0);
  local_40[0] = (undefined4 *)(operator_new(0x14));
  *local_40[0] = uVar8;
  local_40[0][1] = iVar7;
  local_40[0][2] = (int)fVar11;
  local_40[0][3] = iVar10;
  local_40[0][4] = param_1;
  local_34 = (undefined1 *)(&LAB_0002620c_1);
  local_38 = (undefined1 *)(FUN_000271f8 + 1);
  FUN_000a73dc((int *)((int *)&DAT_00480c44),(int)(5),(int)((int)local_40));
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  DataMemoryBarrier(0x1b);
  uVar6 = DAT_00480c40 & 1;
  if ((DAT_00480c40 & 1) == 0) {
    iVar5 = __cxa_guard_acquire(&DAT_00480c40);
    if (iVar5 != 0) {
      DAT_00480cb1 = (undefined1)uVar6;
      DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
      DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
      DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
      DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
      DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c44 = uVar6;
      DAT_00480c48 = uVar6;
      DAT_00480c4c = uVar6;
      DAT_00480c50 = uVar6;
      DAT_00480c54 = uVar6;
      DAT_00480c58 = uVar6;
      (*(uint *)&DAT_00480c60) = uVar6;
      DAT_00480c64 = uVar6;
      DAT_00480c70 = uVar6;
      (*(uint *)&DAT_00480c78) = uVar6;
      DAT_00480c7c = uVar6;
      DAT_00480c88 = uVar6;
      (*(uint *)&DAT_00480c90) = uVar6;
      DAT_00480c94 = uVar6;
      DAT_00480ca0 = uVar6;
      DAT_00480cbc = uVar6;
      DAT_00480ccc = uVar6;
      DAT_00480cd4 = uVar6;
      DAT_00480cd8 = uVar6;
      DAT_00480cdc = uVar6;
      DAT_00480ce0 = uVar6;
      DAT_00480ce4 = uVar6;
      DAT_00480ce8 = uVar6;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar6;
      DAT_00480d04 = uVar6;
      DAT_00480d08 = uVar6;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
  }
  local_38 = (undefined1 *)((code *)0x0);
  local_40[0] = (undefined4 *)(operator_new(0x14));
  *local_40[0] = uVar8;
  local_40[0][1] = iVar7;
  local_40[0][2] = (int)fVar11;
  local_40[0][3] = iVar10;
  local_40[0][4] = param_1;
  local_34 = (undefined1 *)(&LAB_00026250_1);
  local_38 = (undefined1 *)(FUN_00027244 + 1);
  FUN_000a73dc((int *)((int *)&DAT_00480c44),(int)(2),(int)((int)local_40));
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  puVar2 = (undefined4 *)(FUN_00029eac());
  cVar1 = FUN_00102f98((undefined1 *)((undefined1 *)puVar2));
  if (cVar1 != '\0') {
    pcVar3 = (char *)((char *)FUN_00029eac());
    uVar12 = 0;
    uVar8 = 0;
    local_34 = (undefined1 *)(&LAB_000278b8_1);
    local_38 = (undefined1 *)(FUN_00026294 + 1);
    FUN_00113b58((char *)(pcVar3),(int *)((int *)param_1),(float *)(param_2),(int)((int)local_40),(char)('\0'));
    if (local_38 != (code *)0x0) {
      (*local_38)(local_40,local_40,3,local_38,uVar8,uVar12);
    }
  }
  puVar4 = (undefined1 *)(FUN_00029f14());
  cVar1 = FUN_0010551c((undefined1 *)(puVar4));
  if (cVar1 != '\0') {
    puVar4 = (undefined1 *)(FUN_00029f14());
    uVar8 = 0;
    local_34 = (undefined1 *)(&LAB_000262b0_1);
    local_38 = (undefined1 *)(FUN_000262bc + 1);
    FUN_00106a70((int)((int)puVar4),(int *)((int *)param_1),(float *)(param_2),(int)((int)local_40));
    if (local_38 != (code *)0x0) {
      (*local_38)(local_40,local_40,3,local_38,uVar8);
      return;
    }
  }
  return;
}

