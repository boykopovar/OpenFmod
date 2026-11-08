#ifndef OPENFMOD_SOUND_VORBIS_ISETUPCACHE_HPP
#define OPENFMOD_SOUND_VORBIS_ISETUPCACHE_HPP
#include <cstdint>
#include <memory>

namespace OpenFmod::Sound::Vorbis {
struct Headers;
class ISetupCache {
public:
    virtual ~ISetupCache() = default;
    virtual std::shared_ptr<const Headers> Read(std::uint32_t rate, std::uint32_t channels, std::uint32_t checksum) = 0;
    virtual void Write(std::uint32_t rate, std::uint32_t channels, std::uint32_t checksum, const Headers& headers) = 0;
};
}
#endif
