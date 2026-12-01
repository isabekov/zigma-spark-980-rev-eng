
undefined8 FUN_000b0bd4(int param_1)

{
  if (*(char *)(param_1 + 0x47b4) == '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x47b4) = 0;
  return *(undefined8 *)(param_1 + 0x47ac);
}

