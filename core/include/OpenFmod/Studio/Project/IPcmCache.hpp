#ifndef OPENFMOD_STUDIO_PROJECT_IPCMCACHE_HPP
#define OPENFMOD_STUDIO_PROJECT_IPCMCACHE_HPP
#include "OpenFmod/Bank/Catalog.hpp"
#include "OpenFmod/Audio/PcmSource.hpp"

namespace OpenFmod::Studio {
class IPcmCache {
public:
    virtual ~IPcmCache() = default;
    virtual std::shared_ptr<const Audio::PcmData> Read(const Bank::Guid& wave, const Audio::Format& format) = 0;
    virtual void Write(const Bank::Guid& wave, const Audio::PcmData& data) = 0;
};
}
#endif
