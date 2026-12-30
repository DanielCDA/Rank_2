
unsigned char swap_bits(unsigned char octet)
{
    return ((octet << 4) | (octet >> 4));
}

/*
octet = 01000001

octet << 4 = 00010000
octet >> 4 = 00000100

OR          = 00010100
*/