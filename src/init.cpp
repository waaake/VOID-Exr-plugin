/* VOID */
#include "FormatForge.h"

/* Internal */
#include "OpenEXRReader.h"

extern "C" void registerPlugin(voidplayer::Forge& registerer)
{
    voidplayer::FormatRegistry<voidplayer::PixForge> f;

    f.name = "Exr Reader";
    f.extensions = { "exr" };
    f.reader = [](const std::string& path, v_frame_t framenumber = 0) -> std::unique_ptr<OpenEXRReader>
    {
        return std::make_unique<OpenEXRReader>(path, framenumber); 
    };

    registerer.Register(f);
}
