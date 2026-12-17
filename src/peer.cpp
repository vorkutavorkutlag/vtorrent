#include <peer.hpp>
#include <print>

namespace vtorrent::peer {

Session::Session(const tracker::basic_peer &peer) : socket_(peers_context_) {
  bio::ip::tcp::endpoint(bio::ip::address_v4(peer.ip_), peer.port_);

  socket_.async_connect(
      bio::ip::tcp::endpoint(bio::ip::address_v4(peer.ip_), peer.port_),
      [&](const boost::system::error_code &ec) {
        if (!ec) {
          ;
        }
      });

  std::println("Connected! to {} on {}", peer.ip_, peer.port_);
}

} // namespace vtorrent::peer
