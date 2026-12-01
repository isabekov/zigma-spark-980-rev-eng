
void FUN_0019d3ec(int param_1)

{
  if (param_1 == (*(int *)&DAT_004d123c) * 0x208 + 0x4cfdf0) {
    *(undefined4 *)(&DAT_004cfde8 + (*(int *)&DAT_004d123c) * 0x208) = 0;
    (*(int *)&DAT_004d123c) = ((*(int *)&DAT_004d123c) + 1) % 10;
  }
  if ((*(int *)&DAT_004d126c) == 1) {
    sem_post((sem_t *)&DAT_004d125c);
    return;
  }
  return;
}

