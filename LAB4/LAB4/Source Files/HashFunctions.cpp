#include "HashFunctions.h"
#include <string>
#include <cstdint>

int Pierson32(std::string value)
{
	static const unsigned char SubstitutionTable[256] = {
		251, 175, 119, 215, 81, 14, 79, 191, 103, 49, 181, 143, 186, 157, 0,
		232, 189, 203, 16, 36, 135, 221, 128, 132, 54, 202, 235, 174, 193,
		245, 145, 17, 164, 153, 19, 37, 223, 248, 62, 97, 148, 220, 169, 107,
		151, 233, 59, 15, 112, 177, 246, 216, 124, 75, 29, 219, 179, 163, 21,
		228, 20, 242, 6, 9, 217, 204, 211, 238, 162, 53, 52, 98, 139, 247,
		50, 48, 239, 156, 111, 93, 199, 158, 43, 116, 214, 117, 225, 66, 123,
		102, 253, 227, 89, 206, 91, 170, 4, 144, 120, 205, 182, 118, 172, 60,
		11, 114, 126, 167, 122, 192, 183, 105, 13, 231, 110, 8, 237, 208, 180,
		23, 44, 252, 201, 74, 137, 85, 96, 73, 127, 46, 109, 195, 45, 209,
		101, 86, 56, 92, 104, 173, 24, 161, 95, 78, 88, 70, 207, 72, 213,
		138, 166, 106, 254, 198, 27, 185, 200, 159, 234, 187, 218, 125, 40, 22,
		64, 226, 57, 12, 155, 149, 121, 63, 67, 130, 2, 87, 255, 68, 51,
		10, 230, 249, 190, 71, 77, 65, 34, 165, 83, 26, 61, 5, 131, 35,
		129, 18, 229, 99, 222, 147, 80, 224, 134, 133, 41, 244, 197, 160, 210,
		250, 82, 39, 141, 25, 108, 184, 55, 212, 28, 30, 84, 142, 236, 176,
		196, 42, 168, 171, 31, 7, 194, 243, 90, 241, 113, 154, 47, 100, 115,
		33, 146, 140, 58, 32, 136, 240, 3, 152, 94, 178, 150, 76, 38, 188
	};

	uint8_t hashByte1 = 0;
	uint8_t hashByte2 = 1;
	uint8_t hashByte3 = 2;
	uint8_t hashByte4 = 3;

	for (char character : value)
	{
		uint8_t data = static_cast<uint8_t>(character);

		hashByte1 = SubstitutionTable[hashByte1 ^ data];
		hashByte2 = SubstitutionTable[hashByte2 ^ data];
		hashByte3 = SubstitutionTable[hashByte3 ^ data];
		hashByte4 = SubstitutionTable[hashByte4 ^ data];
	}

	uint32_t combinedHash = 0;
	combinedHash |= static_cast<uint32_t>(hashByte1) << 24;
	combinedHash |= static_cast<uint32_t>(hashByte2) << 16;
	combinedHash |= static_cast<uint32_t>(hashByte3) << 8;
	combinedHash |= static_cast<uint32_t>(hashByte4);

	return combinedHash;
}
