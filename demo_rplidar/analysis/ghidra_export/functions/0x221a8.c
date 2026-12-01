
char FUN_000221a8(int param_1)

{
  int iVar1;
  int *piVar2;
  char local_9;
  
  piVar2 = (int *)(*(int **)(param_1 + 0x20));
  iVar1 = FUN_001e7170();
  if ((char)piVar2[2] == '\x01') {
    local_9 = *piVar2 == iVar1;
    if ((bool)local_9) {
      piVar2[1] = iVar1;
    }
  }
  else {
    local_9 = -((char)~(byte)((uint)iVar1 >> 0x18) >> 7);
    if (local_9 != '\0') {
      piVar2[1] = iVar1;
    }
  }
  return local_9;
}

