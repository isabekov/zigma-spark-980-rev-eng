
void FUN_000b4f58(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  string *psVar8;
  string *psVar9;
  undefined1 *puVar10;
  string *this_;
  string *psVar11;
  undefined4 uVar12;
  uint uVar13;
  void *pvVar14;
  
  psVar9 = (string *)((string *)*param_1);
  psVar11 = (string *)((string *)param_1[1]);
  iVar6 = (int)psVar11 - (int)psVar9;
  iVar4 = iVar6 >> 3;
  uVar13 = iVar4 * -0x33333333;
  if (uVar13 == 0) {
    uVar13 = 0x28;
  }
  else if ((CARRY4(uVar13,uVar13)) || (0x6666666 < (uint)(iVar4 * -0x66666666))) {
    uVar13 = 0xfffffff0;
  }
  else {
    uVar13 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (iVar4 * -0x66666666 == 0) goto LAB_000b4f9c;
    uVar13 = iVar4 << 4;
  }
  pvVar1 = (void *)(operator_new(uVar13));
  psVar9 = (string *)((string *)*param_1);
  psVar11 = (string *)((string *)param_1[1]);
  iVar6 = (int)psVar11 - (int)psVar9;
LAB_000b4f9c:
  puVar7 = (undefined4 *)((undefined4 *)((int)pvVar1 + iVar6));
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar5 = param_2[2];
    uVar12 = param_2[3];
    puVar7[4] = puVar7 + 6;
    puVar10 = (undefined1 *)((undefined1 *)param_2[4]);
    iVar4 = param_2[5];
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar5;
    puVar7[3] = uVar12;
    FUN_000ad040((uint *)(puVar7 + 4),(undefined1 *)(puVar10),(int)((int)(puVar10 + iVar4)));
    psVar9 = (string *)((string *)*param_1);
    psVar11 = (string *)((string *)param_1[1]);
  }
  if (psVar11 == psVar9) {
    iVar4 = (int)pvVar1 + 0x28;
  }
  else {
    psVar9 = (string *)(psVar9 + 0x10);
    this_ = (string *)((string *)((int)pvVar1 + 0x10));
    pvVar14 = (void *)(pvVar1);
    while( true ) {
      if (pvVar14 != (void *)0x0) {
        uVar2 = *(undefined4 *)(psVar9 + -0xc);
        uVar3 = *(undefined4 *)(psVar9 + -8);
        *(undefined4 *)(this_ + -0x10) = *(undefined4 *)(psVar9 + -0x10);
        *(undefined4 *)(this_ + -0xc) = uVar2;
        *(undefined4 *)(this_ + -8) = uVar3;
        *(undefined4 *)(this_ + -0x10) = *(undefined4 *)(psVar9 + -0x10);
        *(undefined4 *)(this_ + -0xc) = *(undefined4 *)(psVar9 + -0xc);
        *(undefined4 *)(this_ + -8) = *(undefined4 *)(psVar9 + -8);
        *(undefined4 *)(this_ + -4) = *(undefined4 *)(psVar9 + -4);
        std____cxx11__string__string(this_,psVar9);
      }
      psVar8 = (string *)(psVar9 + 0x18);
      this_ = (string *)(this_ + 0x28);
      psVar9 = (string *)(psVar9 + 0x28);
      if (psVar11 == psVar8) break;
      pvVar14 = (void *)((void *)((int)pvVar14 + 0x28));
    }
    psVar9 = (string *)((string *)*param_1);
    iVar4 = (int)pvVar14 + 0x50;
    psVar11 = (string *)((string *)param_1[1]);
    if (psVar9 != psVar11) {
      do {
        if (*(string **)(psVar9 + 0x10) != psVar9 + 0x18) {
          operator_delete(*(string **)(psVar9 + 0x10));
        }
        psVar9 = (string *)(psVar9 + 0x28);
      } while (psVar11 != psVar9);
      psVar11 = (string *)((string *)*param_1);
    }
  }
  if (psVar11 != (string *)0x0) {
    operator_delete(psVar11);
  }
  *param_1 = (int)pvVar1;
  param_1[2] = uVar13 + (int)pvVar1;
  param_1[1] = iVar4;
  return;
}

