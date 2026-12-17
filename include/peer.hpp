#include <boost/asio/ip/tcp.hpp>
#include <globals.hpp>
#include <tracker.hpp>

namespace bio = boost::asio;
namespace vtorrent::peer {

/*
 * Class describing communication with a single peer.
 */
class Session {
private:
  bio::ip::tcp::socket socket_;

  static inline bio::io_context peers_context_{};

public:
  Session(const tracker::basic_peer &peer);

  // PAYLAODLESS
  auto sendChoke() -> void;
  auto sendUnChoke() -> void;
  auto sendInterested() -> void;
  auto sendNotInterested() -> void;

  // PAYLOADFUL
  auto sendHave(size_t index) -> void;
  auto sendBitfield() -> void;
  auto sendRequest(size_t index, size_t begin, size_t length) -> void;
  auto sendPiece(size_t index, size_t begin, size_t length) -> void;
  auto sendCancel(size_t index, size_t begin, size_t length) -> void;
};
} // namespace vtorrent::peer
