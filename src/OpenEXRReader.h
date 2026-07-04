#ifndef __OPEN_EXR_READER_H
#define __OPEN_EXR_READER_H

/* STD */
#include <vector>

/* VOID */
#include "Image.h"
#include "PixReader.h"

using namespace VOID_NAMESPACE;

class OpenEXRReader : public VoidPixReader
{
public:
    OpenEXRReader(const std::string& path, v_frame_t framenumber = 0);
    ~OpenEXRReader();

    void Read(const std::string& path, v_frame_t frame, FloatImage& image) override;
    void Read() override;
    void ReadThumbnail(const std::string& path, v_frame_t frame, UInt8Image& image) override;
    void Clear() override;
    const std::map<std::string, std::string> Metadata() const override;
};

#endif // __OPEN_EXR_READER_H
