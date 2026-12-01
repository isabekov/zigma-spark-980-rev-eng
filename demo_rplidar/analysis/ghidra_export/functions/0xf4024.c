
int FUN_000f4024(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = FUN_000f3ab0();
  if (iVar5 == 0) {
    iVar6 = FUN_0019fcb0();
    uVar3 = DAT_00470cfc;
    uVar2 = DAT_00470cf8;
    uVar1 = DAT_00470cf4;
    iVar5 = (param_1 + -1) * 0x108;
    DAT_00470d0c = (undefined1 *)(&LAB_000f3ae8_1);
    *(undefined4 *)(&DAT_004c0410 + iVar5) = DAT_00470cf0;
    *(undefined4 *)(&DAT_004c0414 + iVar5) = uVar1;
    *(undefined4 *)(&DAT_004c0418 + iVar5) = uVar2;
    *(undefined4 *)(&DAT_004c041c + iVar5) = uVar3;
    *(int *)(&DAT_004c040c + iVar5) = iVar6;
    puVar4 = (undefined1 *)(DAT_00470d0c);
    uVar3 = DAT_00470d08;
    uVar2 = DAT_00470d04;
    uVar1 = DAT_00470d00;
    *(int *)(&DAT_004c0430 + iVar5) = param_1;
    *(undefined4 *)(&DAT_004c0420 + iVar5) = uVar1;
    *(undefined4 *)(&DAT_004c0424 + iVar5) = uVar2;
    *(undefined4 *)(&DAT_004c0428 + iVar5) = uVar3;
    *(undefined1 **)(&DAT_004c042c + iVar5) = (undefined1 *)(puVar4);
    iVar5 = FUN_0019fd54((undefined4 *)((undefined4 *)(iVar5 + 0x4c0408)));
    if (iVar5 == 0) {
      return iVar6;
    }
  }
  return 0xffffffff;
}

