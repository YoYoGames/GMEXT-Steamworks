
// FUNCTIONS

/**
 * @function steam_networking_messages_set_callback_session_request
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called when a remote host sends a message and no session with that host exists yet.
 *
 * @param {Function} callback The function to be called when a session request event occurs.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamNetworkingMessages::SteamNetworkingMessagesSessionRequest_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionRequest_t)
 *
 * Called when a remote host sends a message and no session with that host exists yet.
 *
 * @member {Struct.SteamNetworkingMessagesSessionRequest} result The details of the session request.
 * @event_end
 * @function_end 
 */

/**
 * @function steam_networking_messages_clear_callback_session_request
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_networking_messages_set_callback_session_request}.
 *
 * @function_end 
 */

/**
 * @function steam_networking_messages_set_callback_session_failed
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called when a connection could not be established, or an existing session was disrupted in an unusual way. There is no notification when a peer proactively closes the session. ("Closed by peer" is not a concept of UDP-style communications, and ISteamNetworkingMessages is primarily intended to make porting UDP code easy.)
 *
 * @param {Function} callback The function to be called when a session failed event occurs.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamNetworkingMessages::SteamNetworkingMessagesSessionFailed_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionFailed_t)
 *
 * Called when a connection could not be established, or an existing session was disrupted in an unusual way.
 *
 * @member {Struct.SteamNetworkingMessagesSessionFailed} result The details of the failure.
 * @event_end
 * @function_end 
 */

/**
 * @function steam_networking_messages_clear_callback_session_failed
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_networking_messages_set_callback_session_failed}.
 *
 * @function_end
 */

/**
 * @function steam_networking_messages_send_message_to_user
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::SendMessageToUser](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SendMessageToUser)
 *
 * This function sends a message to the specified host. If no session with that user exists yet, one is implicitly created. Some handshaking might need to happen before message data can actually be sent. If this handshaking fails, an error is posted via the callback [SteamNetworkingMessagesSessionFailed_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionFailed_t).
 * 
 * Sending a message to a host will also implicitly accept any incoming connection from that host.
 *
 * It is guaranteed that reliable messages to the same host on the same channel will be received by the remote host (if they are received at all) exactly once, and in the same order that they were sent. No other order guarantees exist - unreliable messages may be dropped, received out of order, or received multiple times. Messages on different channels are not guaranteed to be received in the order they were sent.
 *
 * Note that a failure to establish or keep the session is reported through the callback set with ${function.steam_networking_messages_set_callback_session_failed}.
 *
 * @param {Real} steam_id_remote The identity of the host to send the message to; if a session does not already exist with that user, one is implicitly created.
 * @param {Buffer} data The buffer holding the message data to send.
 * @param {Enum.SteamNetworkingSendFlags} send_flags A bitmask of ${constant.SteamNetworkingSendFlags} options that determine the delivery guarantees for the message.
 * @param {Real} remote_channel A routing channel number you can use to help route the message to different systems on the remote host.
 * @param {Real} [buffer_offset] The offset into the buffer, in bytes. Defaults to 0.
 * @param {Real} [buffer_count] The number of bytes to write. Defaults to the buffer size minus the offset.
 * @returns {Real} The number of messages returned into your list. (0 if no messages are available on that channel.)
 * @function_end
 */

/**
 * @function steam_networking_messages_receive_messages_on_channel
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::ReceiveMessagesOnChannel](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#ReceiveMessagesOnChannel)
 *
 * This function reads the next messages that have been sent from another user via ${function.steam_networking_messages_send_message_to_user} on the given channel.
 * 
 * The function returns an array of structs, where each struct contains an offset into the buffer and a size.
 *
 * The messages are written one after another from the start of the buffer, up to `count` of them. A message that doesn't fit in what's left of the buffer isn't lost: it's kept, with any after it, and the next receive on this channel returns it first, whether that's this function or ${function.steam_networking_messages_receive_message_on_channel}. If a message is bigger than the whole buffer, ${function.steam_api_last_error} gives the size needed and the message stays kept, with any after it; when it's the next message, the function returns an empty array and takes nothing more from Steam. The message stays kept, until a receive with a big enough buffer or ${function.steam_networking_messages_discard_held_message} releases it.
 *
 * @param {Real} local_channel The channel to read messages from (must match the channel used when sending).
 * @param {Buffer} out_data The buffer that receives the message data.
 * @param {Real} count The number of messages to receive.
 * @returns {Array[Struct.SteamNetworkingMessage]}
 * @function_end
 */

/**
 * @function steam_networking_messages_receive_message_on_channel
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::ReceiveMessagesOnChannel](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#ReceiveMessagesOnChannel)
 *
 * This function reads the next message sent to you on the given channel via ${function.steam_networking_messages_send_message_to_user}, and writes its data into a buffer at the given offset. Unlike ${function.steam_networking_messages_receive_messages_on_channel}, it creates no array or struct, so it suits games that receive every frame: call it in a loop until it returns 0.
 *
 * The function returns one of the following:
 *
 * * greater than 0 - The message's size in bytes, written to the buffer at `buffer_offset`.
 * * 0 - No message is waiting on that channel (or the Steam API isn't initialised; see ${function.steam_api_last_error}).
 * * `STEAM_NETWORKING_MESSAGES_RECEIVE_DOES_NOT_FIT` - The message doesn't fit in the buffer from `buffer_offset`. Nothing is written and the message isn't lost: it's held, and the next call on this channel returns it. Make room (handle what you've already read and read again at offset 0, or resize the buffer) or release it with ${function.steam_networking_messages_discard_held_message}.
 *
 * In either of the last two cases, the sender and full size of the message are available from ${function.steam_networking_messages_get_last_message_steam_id} and ${function.steam_networking_messages_get_last_message_size}. Messages with no data are skipped.
 *
 * [[Note: Size the buffer to `STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND` and read at offset 0 to make sure every message fits.]]
 *
 * A held message is returned first by the next receive on the channel, whether that's this function or ${function.steam_networking_messages_receive_messages_on_channel}, so the two can be mixed on a channel without changing the order.
 *
 * @param {Real} local_channel The channel to read messages from (must match the channel used when sending).
 * @param {Buffer} out_data The buffer that receives the message data.
 * @param {Real} [buffer_offset] The offset into the buffer, in bytes, at which to write the message. Defaults to 0.
 * @returns {Real}
 *
 * @example
 * ```gml
 * /// Step Event
 * var _size = steam_networking_messages_receive_message_on_channel(0, receive_buffer);
 * while (_size > 0)
 * {
 *     handle_message(receive_buffer, _size, steam_networking_messages_get_last_message_steam_id());
 *     _size = steam_networking_messages_receive_message_on_channel(0, receive_buffer);
 * }
 * ```
 * The above code handles every message waiting on channel 0, each read to the start of `receive_buffer` along with the Steam ID of its sender.
 * @function_end
 */

/**
 * @function steam_networking_messages_discard_held_message
 * @description > **Steamworks Function**: N / A
 *
 * This function releases the oldest message held on a channel: one that didn't fit an earlier receive on that channel, by ${function.steam_networking_messages_receive_message_on_channel} (after it returned `STEAM_NETWORKING_MESSAGES_RECEIVE_DOES_NOT_FIT`) or ${function.steam_networking_messages_receive_messages_on_channel}. Use it for a message too big for any buffer you're willing to give it. There can be more than one held message on a channel; this releases only the oldest. It returns whether a message was held.
 *
 * @param {Real} local_channel The channel whose held message to release.
 * @returns {Bool}
 * @function_end
 */

/**
 * @function steam_networking_messages_get_last_message_steam_id
 * @description > **Steamworks Function**: N / A
 *
 * This function returns the Steam ID of the sender of the last message ${function.steam_networking_messages_receive_message_on_channel} read or held.
 *
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_networking_messages_get_last_message_size
 * @description > **Steamworks Function**: N / A
 *
 * This function returns the full size, in bytes, of the last message ${function.steam_networking_messages_receive_message_on_channel} read or held.
 *
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_networking_messages_accept_session_with_user
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::AcceptSessionWithUser](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#AcceptSessionWithUser)
 *
 * This function is called in response to a [SteamNetworkingMessagesSessionRequest_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionRequest_t) callback, which is posted when a user attempts to message you first.
 * 
 * SteamNetworkingMessagesSessionRequest_t (${struct.SteamNetworkingMessagesSessionRequest}) are posted when a user tries to send you a message, and you haven't tried to talk to them first. If you don't want to talk to them, just ignore the request. If the user continues to send you messages, SteamNetworkingMessagesSessionRequest_t callbacks will continue to be posted periodically.
 * 
 * Calling ${function.steam_networking_messages_send_message_to_user} will implicitly accept any pending session request to that user.
 *
 * @param {Real} steam_id_remote The identity of the remote user whose session request you are accepting.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_messages_close_session_with_user
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::CloseSessionWithUser](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#CloseSessionWithUser)
 *
 * This function is called when you're done talking to a user on a specific channel to immediately free up resources under-the-hood. If the remote user tries to send data to you again, another [SteamNetworkingMessagesSessionRequest_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionRequest_t) callback will be posted.
 * 
 * Note that sessions that go unused for a few minutes are automatically timed out.
 *
 * Note that if the remote host sends another message afterwards, a new session request arrives through the callback set with ${function.steam_networking_messages_set_callback_session_request}.
 *
 * @param {Real} steam_id_remote The identity of the remote user whose session you want to close.
 * @returns {Bool}
 * @function_end 
 */

/**
 * @function steam_networking_messages_close_channel_with_user
 * @description > **Steamworks Function**: [ISteamNetworkingMessages::CloseChannelWithUser](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#CloseChannelWithUser)
 *
 * This function is called when you're done talking to a user on a specific channel. Once all open channels to a user have been closed, the open session to the user will be closed, and any new data from this user will trigger a [SteamNetworkingMessagesSessionRequest_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionRequest_t) callback (${struct.SteamNetworkingMessagesSessionRequest}).
 *
 * @param {Real} steam_id_remote The identity of the remote user whose channel you want to close.
 * @param {Real} local_channel The specific channel to close with the user.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_set_callback_connection_status_changed
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called whenever a connection is created, destroyed, or changes state.
 *
 * @param {Function} callback The function to be called when the connection status changes.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamNetworkingSockets::SteamNetConnectionStatusChangedCallback_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetConnectionStatusChangedCallback_t)
 *
 * Called whenever a connection is created, destroyed or changes state.
 *
 * @member {Struct.SteamNetworkingSocketsStatusChanged} result The details of the state change.
 * @event_end
 * @function_end 
 */

/**
 * @function steam_networking_sockets_clear_callback_connection_status_changed
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_networking_sockets_set_callback_connection_status_changed}.
 *
 * @function_end 
 */

/**
 * @function steam_networking_sockets_create_listen_socket_ip
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CreateListenSocketIP](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CreateListenSocketIP)
 *
 * This function creates a "server" socket that listens for clients to connect to by calling ${function.steam_networking_sockets_connect_by_ip_address}, over ordinary UDP (IPv4 or IPv6).
 * 
 * You must select a specific local port to listen on and set it as the port field of the local address.
 * 
 * When a client attempts to connect, a [SteamNetConnectionStatusChangedCallback_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetConnectionStatusChangedCallback_t) ${struct.SteamNetworkingSocketsStatusChanged} will be posted. The connection will be in the `SteamNetworkingConnectionState.Connecting` state.
 *
 * Note that incoming connection attempts are reported through the callback set with ${function.steam_networking_sockets_set_callback_connection_status_changed}.
 *
 * [[Note: Call ${function.steam_networking_sockets_init_authentication} first, on both ends, and wait for ${function.steam_networking_sockets_get_authentication_status} to report `SteamNetworkingAvailability.Current`. Until Steam has its certificates, a connection can fail during the handshake with an `end_debug` message like "Bad cert: CA key ... is not known to us".]]
 *
 * By default the socket listens on all local addresses. Pass `address` to listen on one of them only, for example `"127.0.0.1"` for connections from this machine, or a LAN address. The address is an IPv4 or IPv6 address without a port. If it can't be parsed, or it has a port (such as `"127.0.0.1:1234"`), the function returns 0 and ${function.steam_api_last_error} says why.
 *
 * @param {Real} port The local port to bind the listen socket to.
 * @param {String} [address] The local IPv4 or IPv6 address to bind to, without a port. Omit it, or pass `""`, to listen on all local addresses.
 * @returns {Real} The handle to the listen socket, or 0 if it couldn't be created
 * @function_end 
 */

/**
 * @function steam_networking_sockets_close_listen_socket
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CloseListenSocket](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CloseListenSocket)
 *
 * This function destroys a listen socket. All the connections that were accepted on the listen socket are closed ungracefully.
 *
 * @param {Real} listen_socket The listen socket to destroy; all connections accepted on it are closed ungracefully.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_connect_by_ip_address
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::ConnectByIPAddress](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#ConnectByIPAddress)
 *
 * This function creates a connection and begins talking to a "server" over UDP at the given IPv4 or IPv6 address. The remote host must be listening with a matching call to ${function.steam_networking_sockets_create_listen_socket_ip} on the specified port.
 * 
 * A [SteamNetConnectionStatusChangedCallback_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetConnectionStatusChangedCallback_t) callback is triggered when the connection attempt starts, and another one on either timeout or successful connection.
 *
 * Note that the progress of the connection is reported through the callback set with ${function.steam_networking_sockets_set_callback_connection_status_changed}.
 *
 * [[Note: Call ${function.steam_networking_sockets_init_authentication} first, on both ends, and wait for ${function.steam_networking_sockets_get_authentication_status} to report `SteamNetworkingAvailability.Current`. Until Steam has its certificates, a connection can fail during the handshake with an `end_debug` message like "Bad cert: CA key ... is not known to us".]]
 *
 * @param {String} ip The IPv4 or IPv6 address of the server to connect to.
 * @param {Real} port The port of the server to connect to.
 * @returns {Real}
 * 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_accept_connection
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::AcceptConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#AcceptConnection)
 *
 * This function accepts an incoming connection that has been received on a listen socket.
 * 
 * When a connection attempt is received (perhaps after a few basic handshake packets have been exchanged to prevent trivial spoofing), a connection interface object is created in the `SteamNetworkingConnectionState.Connecting` state and a [SteamNetConnectionStatusChangedCallback_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetConnectionStatusChangedCallback_t) is posted. At this point, your application MUST either accept or close the connection. (It may not ignore it.) Accepting the connection will transition it either into the connected state, or the finding route state, depending on the connection type.
 *
 * Note that the state changes of the accepted connection are reported through the callback set with ${function.steam_networking_sockets_set_callback_connection_status_changed}.
 *
 * @param {Real} conn The handle of the incoming connection to accept.
 * @returns {Enum.SteamApiResult}
 * @function_end 
 */

/**
 * @function steam_networking_sockets_close_connection
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CloseConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CloseConnection)
 *
 * This function disconnects from the remote host and invalidates the connection handle. Any unread data on the connection is discarded.
 * 
 * If the connection has already ended (`SteamNetworkingConnectionState.ClosedByPeer` or `SteamNetworkingConnectionState.ProblemDetectedLocally`) and you are just freeing up the connection object, then `reason`, `debug` and `linger` are ignored.
 *
 * @param {Real} conn The connection to disconnect.
 * @param {Enum.SteamNetworkingConnectionEnd} reason An application-defined code that will be received on the other end and recorded for diagnostic purposes.
 * @param {String} debug An optional human-readable diagnostic string that will be received on the other end.
 * @param {Bool} linger Whether to attempt to flush any remaining reliable messages before actually closing the connection.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_set_connection_user_data
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::SetConnectionUserData](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SetConnectionUserData)
 *
 * This function sets the connection user data, which is returned in various queries and structures.
 *
 * @param {Real} conn The connection handle whose user data you want to set.
 * @param {Real} user_data The user data value to associate with the connection.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_get_connection_user_data
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetConnectionUserData](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetConnectionUserData)
 *
 * This function fetches connection user data.
 *
 * @param {Real} conn The connection handle whose user data you want to fetch.
 * @returns {Real} The user data value, or -1 if the handle is invalid or if you haven't set any userdata on the connection
 * @function_end 
 */

/**
 * @function steam_networking_sockets_set_connection_name
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::SetConnectionName](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SetConnectionName)
 *
 * This function sets a name for the connection, used mostly for debugging.
 *
 * @param {Real} conn The connection handle whose name you want to set.
 * @param {String} name The name to assign to the connection, used mostly for debugging.
 * @function_end 
 */

/**
 * @function steam_networking_sockets_get_connection_name
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetConnectionName](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetConnectionName)
 *
 * This function fetches the connection name.
 *
 * @param {Real} conn The connection handle whose name you want to fetch.
 * @returns {String} The connection name, or an empty string `""` if the handle is invalid
 * @function_end 
 */

/**
 * @function steam_networking_sockets_send_message_to_connection
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::SendMessageToConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SendMessageToConnection)
 *
 * This function sends a message to the remote host on the specified connection.
 *
 * @param {Real} conn The connection to send the message on.
 * @param {Buffer} data The buffer holding the message data to send.
 * @param {Enum.SteamNetworkingSendFlags} send_flags The send flags that determine the delivery guarantees, buffering behaviour, etc., for the message.
 * @param {Real} [buffer_offset] The offset into the buffer, in bytes. Defaults to 0.
 * @param {Real} [buffer_count] The number of bytes to write. Defaults to the buffer size minus the offset.
 * @returns {Enum.SteamApiResult}
 * @function_end
 */

/**
 * @function steam_networking_sockets_send_messages
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::SendMessages](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SendMessages)
 *
 * This function sends the same message to each of several connections in one call, for example a game state update to every player connected to a host.
 *
 * It returns one ${struct.SteamNetworkingSendResult} per connection, in the order of `conns`. A message that is sent gets a message number, which is the `message_number` of the ${struct.SteamNetworkingMessage} the other end receives. A connection that fails, for example one that is closed, doesn't stop the message going to the others. A connection can be given more than once, and gets the message once for each time; once a send to it fails, the later ones to it aren't attempted and get the same result.
 *
 * If `buffer_offset` and `buffer_count` are outside the buffer, nothing is sent, and every result is `SteamApiResult.InvalidParam`.
 *
 * @param {Array[Real]} conns The connections to send the message on.
 * @param {Buffer} data The buffer holding the message data to send.
 * @param {Enum.SteamNetworkingSendFlags} send_flags The send flags that determine the delivery guarantees, buffering behaviour, etc., for the message.
 * @param {Real} [buffer_offset] The offset into the buffer, in bytes. Defaults to 0.
 * @param {Real} [buffer_count] The number of bytes to send. Defaults to the buffer size minus the offset.
 * @param {Real} [lane] The lane to send the message on, set up with ${function.steam_networking_sockets_configure_connection_lanes}. Defaults to 0. A lane the connection doesn't have fails with `SteamApiResult.InvalidParam`.
 * @returns {Array[Struct.SteamNetworkingSendResult]}
 *
 * @example
 * ```gml
 * var _results = steam_networking_sockets_send_messages(clients, state_buffer, SteamNetworkingSendFlags.Unreliable, 0, state_size);
 * for (var i = 0; i < array_length(_results); i++)
 * {
 *     if (_results[i].result != SteamApiResult.OK)
 *     {
 *         show_debug_message($"Couldn't send to connection {_results[i].conn}: {_results[i].result}");
 *     }
 * }
 * ```
 * The above code sends the first `state_size` bytes of a buffer to every connection in the `clients` array and reports any connection the message couldn't be sent to.
 * @function_end
 */

/**
 * @function steam_networking_sockets_configure_connection_lanes
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::ConfigureConnectionLanes](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#ConfigureConnectionLanes)
 *
 * This function sets up lanes on a connection, so that some messages can go ahead of others. Each lane has a priority: messages on a lane with a lower priority value are sent before messages on lanes with higher values. Lanes with the same priority share the bandwidth in proportion to their weights.
 *
 * A connection has one lane, lane 0, until this function is called. Send on a lane with the `lane` argument of ${function.steam_networking_sockets_send_messages}; a received ${struct.SteamNetworkingMessage} says which lane it came on.
 *
 * Reliable messages on the same lane are received in the order they were sent. There's no guarantee of order between lanes. Lanes are set up by each end for the messages it sends.
 *
 * [[Note: Keep to a few lanes. Messages on lanes other than 0 cost a little more on the wire, so use lane 0 for the most common messages. You can add lanes later, but not take them away.]]
 *
 * @param {Real} conn The connection to set up the lanes of.
 * @param {Array[Real]} priorities The priority of each lane, from lane 0. The number of lanes is the length of this array (1 to 255).
 * @param {Array[Real]} [weights] The weight of each lane, from 1 to 65535, one per lane. Omit it to share bandwidth equally between lanes of the same priority.
 * @returns {Enum.SteamApiResult} `SteamApiResult.InvalidParam` for a bad number of lanes or weights, or fewer lanes than before
 *
 * @example
 * ```gml
 * // Lane 0 for game state, sent first; lanes 1 and 2 share the rest 4:1
 * steam_networking_sockets_configure_connection_lanes(conn, [0, 10, 10], [1, 4, 1]);
 * steam_networking_sockets_send_messages([conn], chat_buffer, SteamNetworkingSendFlags.Reliable, 0, chat_size, 2);
 * ```
 * The above code sets up three lanes on a connection and sends a chat message on the third.
 * @function_end
 */

/**
 * @function steam_networking_sockets_get_connection_real_time_status
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetConnectionRealTimeStatus](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetConnectionRealTimeStatus)
 *
 * This function returns the real-time state of a connection: its ping, quality, send and receive rates, and how much data is waiting to be sent. Pass `lane_count` to also get the queue of each of the first `lane_count` lanes.
 *
 * It returns `undefined` if the connection is invalid or closed, or if `lane_count` is more than the lanes the connection has; ${function.steam_api_last_error} says which.
 *
 * @param {Real} conn The connection to get the status of.
 * @param {Real} [lane_count] The number of lanes to get the queues of, from lane 0. Defaults to 0.
 * @returns {Struct.SteamNetworkingRealTimeStatus}
 *
 * @example
 * ```gml
 * var _status = steam_networking_sockets_get_connection_real_time_status(conn);
 * if (_status != undefined)
 * {
 *     var _quality = (_status.connection_quality_local < 0) ? "unknown" : $"{_status.connection_quality_local * 100}%";
 *     draw_text(10, 10, $"Ping: {_status.ping} ms, quality: {_quality}");
 * }
 * ```
 * The above code draws a connection's ping and the share of packets that arrive, which is negative until Steam knows it.
 * @function_end
 */

/**
 * @function steam_networking_sockets_flush_messages_on_connection
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::FlushMessagesOnConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#FlushMessagesOnConnection)
 *
 * This function flushes any messages waiting on the Nagle timer and sends them at the next transmission opportunity.
 * 
 * If Nagle is enabled (it's on by default) then when calling ${function.steam_networking_sockets_send_message_to_connection} the message will be buffered, up to the Nagle time before being sent, to merge small messages into the same packet. (See `SteamNetworkingConfigValue.NagleTime`)
 *
 * @param {Real} conn The connection whose Nagle-buffered messages should be flushed.
 * @returns {Enum.SteamApiResult} 
 * @function_end
 */

/**
 * @function steam_networking_sockets_receive_messages_on_connection
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::ReceiveMessagesOnConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#ReceiveMessagesOnConnection)
 *
 * This function fetches the next available messages from the connection, if any.
 * 
 * The order of the messages returned in the array is relevant. Reliable messages will be received in the order they were sent.
 * 
 * Unreliable messages may be dropped, or delivered out of order with respect to each other or with respect to reliable messages.
 *
 * The messages are written one after another from the start of the buffer, up to `count` of them. A message that doesn't fit in what's left of the buffer isn't lost: it's kept, with any after it, and the next receive on this connection (or on its poll group) returns it first. If a message is bigger than the whole buffer, ${function.steam_api_last_error} gives the size needed and the message stays kept, with any after it; when it's the next message, the function returns an empty array and takes nothing more from Steam.
 *
 * [[Note: Size the buffer to `STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND` to make sure any single message fits.]]
 *
 * @param {Real} conn The connection to read messages from.
 * @param {Buffer} out_data The buffer into which the received message data will be written.
 * @param {Real} count The number of messages to receive.
 * @returns {Array[Struct.SteamNetworkingMessage]}
 * @function_end
 */

/**
 * @function steam_networking_sockets_get_connection_info
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetConnectionInfo](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetConnectionInfo)
 *
 * This function returns basic information about the high-level state of the connection.
 *
 * @param {Real} conn The connection handle to query for basic high-level state information.
 * @returns {Struct.SteamNetworkingSocketsConnectionInfo} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_get_detailed_connection_status
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetDetailedConnectionStatus](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetDetailedConnectionStatus)
 *
 * This function returns very detailed connection stats in diagnostic text format. Useful for dumping to a log, etc. The format of this information is subject to change.
 *
 * @param {Real} conn The connection handle to query for detailed diagnostic status.
 * @returns {String} Connection stats, or an empty string `""` on failure
 * @function_end 
 */

/**
 * @function steam_networking_sockets_run_callbacks
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::RunCallbacks](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#RunCallbacks)
 *
 * This function runs the callbacks related to Steamworks' Networking Sockets functionality.
 * 
 * [[Note: These are normally run automatically when you call ${function.steam_api_run_callbacks}. If you do not want to use Steam's callback dispatch mechanism and you want to use the same callback on all (or most) listen sockets and connections, then you can use this function.]]
 *
 * @function_end 
 */

/**
 * @function steam_networking_sockets_create_socket_pair
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CreateSocketPair](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CreateSocketPair)
 *
 * This function creates a pair of connections that are talking to each other, e.g. a loopback connection. This is very useful for testing, or so that your client/server code can work the same even when you are running a local "server".
 * 
 * The two connections will immediately be placed into the connected state, and no callbacks will be posted immediately. After this, if you close either connection, the other connection will receive a callback, exactly as if they were communicating over the network. You must close *both* sides in order to fully clean up the resources.
 * 
 * Both connections will assume a generic "localhost" identity.
 *
 * @param {Bool} use_network_loopback If true, traffic is sent through the local loopback (127.0.0.1), supporting simulated lag and loss; otherwise internal buffers are used.
 * @returns {Array[Real]} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_create_listen_socket_p2p
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CreateListenSocketP2P](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CreateListenSocketP2P)
 *
 * This function works like ${function.steam_networking_sockets_create_listen_socket_ip}, but the clients connect using ${function.steam_networking_sockets_connect_p2p}, with the traffic relayed through the Valve network.
 *
 * @param {Real} local_virtual_port The local virtual port that specifies how clients can connect to this socket using ConnectP2P; use zero for a single socket.
 * @returns {Real} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_connect_p2p
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::ConnectP2P](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#ConnectP2P)
 *
 * This function begins connecting to a peer that is identified using a platform-specific identifier.
 *
 * @param {Real} steam_id_remote The platform-specific identity of the remote peer to connect to.
 * @param {Real} remote_virtual_port The remote virtual port on the peer to connect to.
 * @returns {Real} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_init_authentication
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::InitAuthentication](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#InitAuthentication)
 *
 * This function tells Steam to get ready for authenticated connections: connections by IP address (${function.steam_networking_sockets_create_listen_socket_ip} and ${function.steam_networking_sockets_connect_by_ip_address}) and P2P connections. Steam fetches the certificates they need in the background.
 *
 * Call it early, for example once Steam is initialised, on both ends of a connection. It returns straight away with the status at that moment, which is usually not `SteamNetworkingAvailability.Current` yet. Use ${function.steam_networking_sockets_get_authentication_status} to see when it's ready. Connecting before then can fail during the handshake.
 *
 * Calling it again is harmless. If an earlier attempt failed, it tries again.
 *
 * @returns {Enum.SteamNetworkingAvailability} The status now
 *
 * @example
 * ```gml
 * // Create event
 * steam_networking_sockets_init_authentication();
 *
 * // Step event
 * var _auth = steam_networking_sockets_get_authentication_status();
 * if (_auth.availability == SteamNetworkingAvailability.Current && !connected)
 * {
 *     conn = steam_networking_sockets_connect_by_ip_address("192.168.1.10", 27020);
 *     connected = true;
 * }
 * ```
 * The above code starts authentication in the Create event, and connects to a server by IP address once this machine is ready.
 * @function_end
 */

/**
 * @function steam_networking_sockets_get_authentication_status
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetAuthenticationStatus](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetAuthenticationStatus)
 *
 * This function returns whether this machine is ready for authenticated connections. See ${function.steam_networking_sockets_init_authentication}.
 *
 * The `availability` is `SteamNetworkingAvailability.Current` when ready. A negative value means a problem; calling ${function.steam_networking_sockets_init_authentication} again tries again.
 *
 * @returns {Struct.SteamNetworkingAuthenticationStatus}
 * @function_end
 */

/**
 * @function steam_networking_sockets_get_identity
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetIdentity](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetIdentity)
 *
 * This function returns the identity this machine has on the network, which is the identity the other end of a connection sees. For a signed-in Steam user it's their Steam ID.
 *
 * It returns `undefined` if the identity isn't known yet, for example right after start-up while Steam is still signing in.
 *
 * @returns {Struct.SteamNetworkingIdentity}
 * @function_end
 */

/**
 * @function steam_networking_sockets_get_listen_socket_address
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::GetListenSocketAddress](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#GetListenSocketAddress)
 *
 * This function returns the local IP and port that a listen socket created via ${function.steam_networking_sockets_create_listen_socket_ip} is bound to.
 *
 * @param {Real} listen_socket The listen socket whose bound local IP and port you want to retrieve.
 * @returns {String} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_create_poll_group
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::CreatePollGroup](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#CreatePollGroup)
 *
 * This function creates a new poll group.
 * 
 * You should destroy the poll group when you are done using ${function.steam_networking_sockets_destroy_poll_group}.
 *
 * @returns {Real} The poll group handle
 * @function_end 
 */

/**
 * @function steam_networking_sockets_destroy_poll_group
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::DestroyPollGroup](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#DestroyPollGroup)
 *
 * This function destroys a poll group created with ${function.steam_networking_sockets_create_poll_group}.
 * 
 * If there are any connections in the poll group, they are removed from the group, and left in a state where they are not part of any poll group. Returns `false` if passed an invalid poll group handle.
 *
 * @param {Real} poll_group The poll group to destroy.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_set_connection_poll_group
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::SetConnectionPollGroup](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SetConnectionPollGroup)
 *
 * This function assigns a connection to a poll group. Note that a connection may only belong to a single poll group. Adding a connection to a poll group implicitly removes it from any other poll group it is in.
 * 
 * 
 * 
 * @param {Real} conn The connection to assign to the poll group.
 * @param {Real} poll_group The target poll group; pass an invalid handle (`STEAM_NETWORKING_POLL_GROUP_INVALID`) to remove the connection from any group.
 * @returns {Bool} 
 * @function_end 
 */

/**
 * @function steam_networking_sockets_receive_messages_on_poll_group
 * @description > **Steamworks Function**: [ISteamNetworkingSockets::ReceiveMessagesOnPollGroup](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#ReceiveMessagesOnPollGroup)
 *
 * This function works like ${function.steam_networking_sockets_receive_messages_on_connection}, but it returns messages from any connection in the poll group. Messages that didn't fit an earlier receive are returned first, whether that receive was on the poll group or on one of its connections, in the order they arrived. A message that doesn't fit stops only its own connection: that connection's later messages stay behind it, and messages from the group's other connections are still returned. If a connection's next message is bigger than the whole buffer, every receive sets ${function.steam_api_last_error} with the size needed (the largest, if several connections are stuck) until you receive with a buffer that big. Once such a connection has 256 or more messages held, no more messages are taken from Steam for the group until a big enough buffer frees it (the check is made before each fetch, so the held count can go over 256 by up to `count`). Size the buffer to `STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND` if peers can send messages that large.
 * 
 * The function returns an array of structs, where each struct contains an offset into the buffer and a size.
 * 
 * You can pass `STEAM_NETWORKING_POLL_GROUP_INVALID` to remove a connection from its current poll group without adding it to a new poll group.
 * 
 * If there are received messages currently pending on the connection, an attempt is made to add them to the queue of messages for the poll group in approximately the order that would have applied if the connection was already part of the poll group at the time that the messages were received.
 * 
 * Returns `false` if the connection handle is invalid, or if the poll group handle is invalid (and not `STEAM_NETWORKING_POLL_GROUP_INVALID`).
 * 
 * @param {Real} poll_group The poll group to read messages from.
 * @param {Buffer} out_data The buffer into which the received message data will be written.
 * @param {Real} count The number of messages to receive.
 * @returns {Array[Struct.SteamNetworkingMessage]}
 * @function_end
 */

// STRUCTS

/**
 * @function steam_networking_utils_init_relay_network_access
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::InitRelayNetworkAccess](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#InitRelayNetworkAccess)
 *
 * This function tells Steam to start getting access to the relay network (the Steam Datagram Relay) now. P2P connections and messages go through it: ${function.steam_networking_messages_send_message_to_user}, and ${function.steam_networking_sockets_create_listen_socket_p2p} and ${function.steam_networking_sockets_connect_p2p}.
 *
 * Steam doesn't do this until something needs it, so without this call the game's first P2P message or connection waits several seconds while Steam fetches the network configuration and measures its ping to the relays. Call it early, for example straight after ${function.steam_api_init}, in any game that uses P2P networking.
 *
 * It returns straight away with the relay network's availability at that moment, which is usually not `SteamNetworkingAvailability.Current` yet. Use ${function.steam_networking_utils_get_relay_network_status}, or the callback set with ${function.steam_networking_utils_set_callback_relay_network_status_changed}, to see when it's ready. Calling it again is harmless.
 *
 * [[Note: Connections by IP address don't use the relay network. They need ${function.steam_networking_sockets_init_authentication} instead, which P2P connections also need.]]
 *
 * @returns {Enum.SteamNetworkingAvailability} The relay network's availability now
 *
 * @example
 * ```gml
 * // Create event, once Steam is initialised
 * steam_networking_utils_init_relay_network_access();
 * steam_networking_sockets_init_authentication();
 *
 * // Step event
 * var _relay = steam_networking_utils_get_relay_network_status();
 * relay_ready = (_relay.availability == SteamNetworkingAvailability.Current);
 * ```
 * The above code starts relay network access and authentication as soon as the game starts, and checks each step whether the relay network is ready.
 * @function_end
 */

/**
 * @function steam_networking_utils_get_relay_network_status
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetRelayNetworkStatus](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetRelayNetworkStatus)
 *
 * This function returns the status of this machine's access to the relay network. See ${function.steam_networking_utils_init_relay_network_access}.
 *
 * The `availability` is `SteamNetworkingAvailability.Current` when the relay network is ready. Before ${function.steam_networking_utils_init_relay_network_access} or a P2P call, it's usually `SteamNetworkingAvailability.NeverTried`. A negative value means a problem: `availability_network_config` and `availability_any_relay` say which step failed.
 *
 * @returns {Struct.SteamNetworkingRelayNetworkStatus}
 * @function_end
 */

/**
 * @function steam_networking_utils_set_callback_relay_network_status_changed
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called whenever the status of this machine's access to the relay network changes.
 *
 * The callback can be set before ${function.steam_api_init}; it starts being called once Steam is initialised.
 *
 * @param {Function} callback The function to be called when the relay network's status changes.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamNetworkingUtils::SteamRelayNetworkStatus_t](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#SteamRelayNetworkStatus_t)
 *
 * Called whenever the relay network's status changes.
 *
 * @member {Struct.SteamNetworkingRelayNetworkStatus} result The new status.
 * @event_end
 *
 * @example
 * ```gml
 * steam_networking_utils_set_callback_relay_network_status_changed(function(_status)
 * {
 *     show_debug_message($"Relay network: {_status.availability} ({_status.debug_message})");
 * });
 * steam_networking_utils_init_relay_network_access();
 * ```
 * The above code prints a message each time the relay network's status changes, then starts relay network access.
 * @function_end
 */

/**
 * @function steam_networking_utils_clear_callback_relay_network_status_changed
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_networking_utils_set_callback_relay_network_status_changed}.
 *
 * @function_end
 */

/**
 * @function steam_networking_utils_get_local_ping_location
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetLocalPingLocation](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetLocalPingLocation), [ConvertPingLocationToString](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#ConvertPingLocationToString)
 *
 * This function returns this machine's ping location: where it is on the relay network, from its ping times to Valve's data centers. Send the `location` text to other players (for example in lobby data), and they can estimate their ping to this machine with ${function.steam_networking_utils_estimate_ping_time_from_local_host} without sending any packets. This is useful for matchmaking: pick the players or host with the lowest ping.
 *
 * It returns `undefined`, with the reason in ${function.steam_api_last_error}, while there's no ping data yet. The ping data needs the relay network: call ${function.steam_networking_utils_init_relay_network_access} early, and the data is usually there a few seconds after the relay network is ready.
 *
 * [[Note: Don't parse the `location` text yourself: its format can change.]]
 *
 * @returns {Struct.SteamNetworkingPingLocation}
 *
 * @example
 * ```gml
 * var _loc = steam_networking_utils_get_local_ping_location();
 * if (!is_undefined(_loc))
 * {
 *     steam_matchmaking_set_lobby_data(lobby_id, "ping_location", _loc.location);
 * }
 * ```
 * The above code puts this machine's ping location in the lobby data, for the other players to estimate their ping to it.
 * @function_end
 */

/**
 * @function steam_networking_utils_estimate_ping_time_between_two_locations
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::EstimatePingTimeBetweenTwoLocations](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#EstimatePingTimeBetweenTwoLocations)
 *
 * This function estimates the round-trip time, in milliseconds, between two ping locations from ${function.steam_networking_utils_get_local_ping_location}, through the relay network. It doesn't send any packets. The estimate is a safe upper bound: a direct connection can be faster.
 *
 * It returns a negative ${constant.SteamNetworkingPing} value when there's no estimate. If a location isn't a ping location, it returns `SteamNetworkingPing.Unknown` with the reason in ${function.steam_api_last_error}.
 *
 * @param {String} location1 The first ping location.
 * @param {String} location2 The second ping location.
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_networking_utils_estimate_ping_time_from_local_host
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::EstimatePingTimeFromLocalHost](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#EstimatePingTimeFromLocalHost)
 *
 * This function estimates the round-trip time, in milliseconds, from this machine to another player's ping location (from their ${function.steam_networking_utils_get_local_ping_location}). It's a little faster and more accurate than ${function.steam_networking_utils_estimate_ping_time_between_two_locations} with this machine's own location, so use it when checking many players.
 *
 * It returns a negative ${constant.SteamNetworkingPing} value when there's no estimate. If the location isn't a ping location, it returns `SteamNetworkingPing.Unknown` with the reason in ${function.steam_api_last_error}.
 *
 * @param {String} location The other player's ping location.
 * @returns {Real}
 *
 * @example
 * ```gml
 * var _ping = steam_networking_utils_estimate_ping_time_from_local_host(steam_matchmaking_get_lobby_data(lobby_id, "ping_location"));
 * if (_ping >= 0) show_debug_message($"About {_ping} ms to the host");
 * ```
 * The above code estimates the ping to a lobby's host from the location the host put in the lobby data.
 * @function_end
 */

/**
 * @function steam_networking_utils_check_ping_data_up_to_date
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::CheckPingDataUpToDate](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#CheckPingDataUpToDate)
 *
 * This function returns `true` if the ping data is at most `max_age_seconds` old. If it's older, it returns `false` and Steam starts measuring again; ${function.steam_networking_utils_get_relay_network_status} or the callback set with ${function.steam_networking_utils_set_callback_relay_network_status_changed} says when it's done.
 *
 * Steam keeps the ping data fresh by itself. Only call this for a refresh the player asked for, not before every connection, as it sends extra traffic.
 *
 * @param {Real} max_age_seconds How old the data can be, in seconds.
 * @returns {Bool}
 * @function_end
 */

/**
 * @function steam_networking_utils_get_pop_count
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetPOPCount](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetPOPCount)
 *
 * This function returns the number of Valve data centers (points of presence, or POPs) in the network configuration. It's 0 until the relay network has its configuration; see ${function.steam_networking_utils_init_relay_network_access}.
 *
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_networking_utils_get_pop_list
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetPOPList](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetPOPList)
 *
 * This function returns the codes of the Valve data centers in the network configuration, for example `"fra"` or `"iad"`, as an array of strings. Codes are 3 or 4 characters. Pass them to ${function.steam_networking_utils_get_ping_to_data_center} and ${function.steam_networking_utils_get_direct_ping_to_pop}.
 *
 * [[Note: The Steamworks SDK packs each code into a number (SteamNetworkingPOPID). The extension uses the codes as strings instead.]]
 *
 * @returns {Array[String]}
 *
 * @example
 * ```gml
 * var _pops = steam_networking_utils_get_pop_list();
 * var _best = undefined;
 * for (var i = 0; i < array_length(_pops); i++)
 * {
 *     var _p = steam_networking_utils_get_ping_to_data_center(_pops[i]);
 *     if (_p.ping >= 0 && (is_undefined(_best) || _p.ping < _best.ping)) _best = { pop: _pops[i], ping: _p.ping };
 * }
 * ```
 * The above code finds the data center with the lowest ping.
 * @function_end
 */

/**
 * @function steam_networking_utils_get_ping_to_data_center
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetPingToDataCenter](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetPingToDataCenter)
 *
 * This function returns the ping, in milliseconds, of the best route from this machine to a Valve data center through the relay network, and the data center whose relay that route goes through.
 *
 * The `ping` is a negative ${constant.SteamNetworkingPing} value if there's no route. If `pop` isn't a code of 1 to 4 characters, it's `SteamNetworkingPing.Unknown`, with the reason in ${function.steam_api_last_error}.
 *
 * @param {String} pop The data center's code, from ${function.steam_networking_utils_get_pop_list}.
 * @returns {Struct.SteamNetworkingDataCenterPing}
 * @function_end
 */

/**
 * @function steam_networking_utils_get_direct_ping_to_pop
 * @description > **Steamworks Function**: [ISteamNetworkingUtils::GetDirectPingToPOP](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#GetDirectPingToPOP)
 *
 * This function returns the direct ping, in milliseconds, from this machine to a Valve data center's relays, not through another relay.
 *
 * It returns a negative ${constant.SteamNetworkingPing} value if there's no ping. If `pop` isn't a code of 1 to 4 characters, it returns `SteamNetworkingPing.Unknown`, with the reason in ${function.steam_api_last_error}.
 *
 * @param {String} pop The data center's code, from ${function.steam_networking_utils_get_pop_list}.
 * @returns {Real}
 * @function_end
 */

/**
 * @struct SteamNetworkingMessagesSessionRequest
 * @description > **Steamworks Struct**: [ISteamNetworkingMessages::SteamNetworkingMessagesSessionRequest_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionRequest_t)
 *
 * This struct holds the information posted when a remote host sends a message and no session with that host exists yet.
 *
 * @member {Real} steam_id_remote The Steam ID associated with the remote identity.
 * @struct_end 
 */

/**
 * @struct SteamNetworkingMessagesSessionFailed
 * @description > **Steamworks Struct**: [ISteamNetworkingMessages::SteamNetworkingMessagesSessionFailed_t](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages#SteamNetworkingMessagesSessionFailed_t)
 *
 * This struct holds information passed to a `SteamNetworkingMessagesSessionFailed_t` callback.
 *
 * @member {Real} steam_id_remote The Steam ID associated with the remote identity.
 * @member {Enum.SteamNetworkingConnectionEnd} end_reason Basic cause of the connection termination or problem.
 * @member {String} debug_msg Human-readable, but non-localised explanation for connection termination or problem.  This is intended for debugging / diagnostic purposes only, not to display to users.  It might have some details specific to the issue.
 * @struct_end 
 */

/**
 * @struct SteamNetworkingMessage
 * @description > **Steamworks Struct**: [SteamNetworkingMessage_t](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetworkingMessage_t)
 * 
 * This struct holds information about a message that has been received.
 * 
 * @member {Real} steam_id_remote The SteamID of the user who sent this message.
 * @member {Real} channel The channel number the message was received on.
 * @member {Real} offset The offset in the buffer (in bytes) at which the message data starts.
 * @member {Real} size The size of the message data, in bytes.
 * @member {Enum.SteamNetworkingSendFlags} flags A bitmask of ${constant.SteamNetworkingSendFlags}. For received messages, only the `SteamNetworkingSendFlags.Reliable` bit is valid. For outbound messages, all bits are relevant.
 * @member {Real} message_number The message number assigned by the sender. This is not used for outbound messages.
 * @member {Real} usec_time_received Local timestamp when the message was received.
 * @member {Real} conn The connection the message was received on, or, for outgoing messages, the connection to send it to.
 * @member {Real} conn_user_data Arbitrary user data that you can use when sending messages using ${function.steam_networking_sockets_send_message_to_connection}.
 * @member {Real} lane The lane the message was sent on (see ${function.steam_networking_sockets_configure_connection_lanes}). Always 0 for Networking Messages.
 * @struct_end
 */

/**
 * @struct SteamNetworkingSocketsConnectionInfo
 * @description > **Steamworks Struct**: [SteamNetConnectionInfo_t](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetConnectionInfo_t)
 *
 * This struct describes the state of a connection.
 *
 * @member {Real} user_data Arbitrary user data set by the local application code.
 * @member {Enum.SteamNetworkingConnectionEnd} end_reason Basic cause of the connection termination or problem.
 * @member {String} end_debug Human-readable, but non-localised explanation for connection termination or problem.  This is intended for debugging / diagnostic purposes only, not to display to users.  It might have some details specific to the issue.
 * @member {String} connection_description Debug description. This includes the connection handle, connection type (and peer information), and the app name. This string is used in various internal logging messages.
 * @member {Enum.SteamNetworkingConnectionInfoFlags} flags A bitmask of ${constant.SteamNetworkingConnectionInfoFlags}.
 * @member {Enum.SteamNetworkingConnectionState} state High level state of the connection.
 * @member {Real} steam_id_remote The Steam ID associated with the remote identity.
 * @member {String} addr_remote The remote address. Might be all zeros if it is unknown or not applicable (basically everything except a direct UDP connection).
 * @struct_end
 */

/**
 * @struct SteamNetworkingSocketsStatusChanged
 * @description > **Steamworks Struct**: [ISteamNetworkingSockets::SteamNetConnectionStatusChangedCallback_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetConnectionStatusChangedCallback_t)
 *
 * This struct holds the data passed to a callback that is posted whenever a connection is created, destroyed, or changes state. The `info` field will contain a complete description of the connection at the time the change occurred and the callback was posted. In particular, `info.state` will have the new connection state.
 *
 * @member {Real} conn The connection handle.
 * @member {Enum.SteamNetworkingConnectionState} old_state The prevoius state. (current state is in `info.state`)
 * @member {Struct.SteamNetworkingSocketsConnectionInfo} info Full connection info.
 * @struct_end
 */

/**
 * @struct SteamNetworkingRealTimeStatus
 * @description > **Steamworks Struct**: [SteamNetConnectionRealTimeStatus_t](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetConnectionRealTimeStatus_t)
 *
 * This struct holds the real-time state of a connection, returned by ${function.steam_networking_sockets_get_connection_real_time_status}.
 *
 * @member {Enum.SteamNetworkingConnectionState} state The state of the connection.
 * @member {Real} ping The current ping, in milliseconds.
 * @member {Real} connection_quality_local The share of packets from the other end that arrived, from 0 to 1, or a negative value if not known.
 * @member {Real} connection_quality_remote The share of packets to the other end that arrived, as the other end reports it, from 0 to 1, or a negative value if not known.
 * @member {Real} out_packets_per_sec The current rate of packets sent.
 * @member {Real} out_bytes_per_sec The current rate of bytes sent.
 * @member {Real} in_packets_per_sec The current rate of packets received.
 * @member {Real} in_bytes_per_sec The current rate of bytes received.
 * @member {Real} send_rate_bytes_per_sec The estimated rate the connection can send at, in bytes per second.
 * @member {Real} pending_unreliable The bytes of unreliable messages waiting to be sent.
 * @member {Real} pending_reliable The bytes of reliable messages waiting to be sent.
 * @member {Real} sent_unacked_reliable The bytes of reliable messages sent but not yet acknowledged, which may need to be sent again.
 * @member {Real} queue_time_usec About how long a message sent now would wait before being sent, in microseconds. With more than one lane, use each lane's value instead.
 * @member {Array[Struct.SteamNetworkingRealTimeLaneStatus]} lanes The queues of the lanes asked for, from lane 0.
 * @struct_end
 */

/**
 * @struct SteamNetworkingRealTimeLaneStatus
 * @description > **Steamworks Struct**: [SteamNetConnectionRealTimeLaneStatus_t](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetConnectionRealTimeLaneStatus_t)
 *
 * This struct holds the queue of one lane of a connection, in ${struct.SteamNetworkingRealTimeStatus}.
 *
 * @member {Real} pending_unreliable The bytes of unreliable messages waiting to be sent on this lane.
 * @member {Real} pending_reliable The bytes of reliable messages waiting to be sent on this lane.
 * @member {Real} sent_unacked_reliable The bytes of reliable messages sent on this lane but not yet acknowledged.
 * @member {Real} queue_time_usec About how long a message sent on this lane now would wait before being sent, in microseconds.
 * @struct_end
 */

/**
 * @struct SteamNetworkingSendResult
 * @description This struct holds the result of sending a message to one connection with ${function.steam_networking_sockets_send_messages}.
 *
 * @member {Real} conn The connection the message was sent on.
 * @member {Enum.SteamApiResult} result `SteamApiResult.OK` if the message was sent, otherwise why it wasn't (see [SendMessageToConnection](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SendMessageToConnection) for the possible results).
 * @member {Real} message_number The number given to the message if it was sent, 0 if it wasn't. Each lane of a connection numbers its messages separately.
 * @struct_end
 */

/**
 * @struct SteamNetworkingAuthenticationStatus
 * @description > **Steamworks Struct**: [SteamNetAuthenticationStatus_t](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets#SteamNetAuthenticationStatus_t)
 *
 * This struct says whether this machine is ready for authenticated connections, as returned by ${function.steam_networking_sockets_get_authentication_status}.
 *
 * @member {Enum.SteamNetworkingAvailability} availability `SteamNetworkingAvailability.Current` when ready.
 * @member {String} debug_message What Steam is doing, or what went wrong, in English. For debugging only.
 * @struct_end
 */

/**
 * @struct SteamNetworkingRelayNetworkStatus
 * @description > **Steamworks Struct**: [SteamRelayNetworkStatus_t](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils#SteamRelayNetworkStatus_t)
 *
 * This struct describes this machine's access to the relay network, as returned by ${function.steam_networking_utils_get_relay_network_status} and passed to the callback set with ${function.steam_networking_utils_set_callback_relay_network_status_changed}.
 *
 * @member {Enum.SteamNetworkingAvailability} availability `SteamNetworkingAvailability.Current` when the relay network can be used. Anything else means it isn't ready yet, or there's a problem.
 * @member {Bool} ping_measurement_in_progress Whether ping times to the relays are being measured, or are waiting to be.
 * @member {Enum.SteamNetworkingAvailability} availability_network_config Getting the network configuration, which relay access needs first. A failure here almost always means a problem with the local internet connection.
 * @member {Enum.SteamNetworkingAvailability} availability_any_relay Whether any relay could be reached. A failure here usually means a firewall is blocking the relays.
 * @member {String} debug_message What Steam is doing, or what went wrong, in English. For debugging only.
 * @struct_end
 */

/**
 * @struct SteamNetworkingPingLocation
 * @description > **Steamworks Struct**: [SteamNetworkPingLocation_t](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetworkPingLocation_t)
 *
 * This struct is this machine's ping location, as returned by ${function.steam_networking_utils_get_local_ping_location}.
 *
 * @member {String} location The location as text, to send to other players. Don't parse it: the format can change.
 * @member {Real} age How old the ping data behind it is, in seconds.
 * @struct_end
 */

/**
 * @struct SteamNetworkingDataCenterPing
 * @description > **Steamworks Struct**: N / A
 *
 * This struct is the ping to a Valve data center, as returned by ${function.steam_networking_utils_get_ping_to_data_center}.
 *
 * @member {Real} ping The ping in milliseconds of the best route, or a negative ${constant.SteamNetworkingPing} value if there isn't one.
 * @member {String} via_relay_pop The code of the data center whose relay the route goes through, or `""` if there isn't a route.
 * @struct_end
 */

/**
 * @struct SteamNetworkingIdentity
 * @description > **Steamworks Struct**: [SteamNetworkingIdentity](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetworkingIdentity)
 *
 * This struct describes an identity on the network, as returned by ${function.steam_networking_sockets_get_identity}.
 *
 * @member {Enum.SteamNetworkingIdentityType} identity_type The kind of identity.
 * @member {Real} steam_id The Steam ID, or 0 if the identity isn't a Steam ID.
 * @member {String} identity_string The identity as text, for example `"steamid:76561197960287930"`.
 * @struct_end
 */

// CONSTANTS

/**
 * @enum SteamNetworkingPing
 * @description > **Steamworks Constants**: k_nSteamNetworkingPing_Failed, k_nSteamNetworkingPing_Unknown
 *
 * This enum is the values the ping functions return instead of a time, when they can't give one.
 *
 * @member Failed A networking problem, for example the relays couldn't be pinged.
 * @member Unknown No estimate for another reason, for example the ping data isn't ready yet, or a location or data center code couldn't be read.
 * @enum_end
 */

/**
 * @enum SteamNetworkingAvailability
 * @description > **Steamworks Enum**: [ESteamNetworkingAvailability](https://partner.steamgames.com/doc/api/steamnetworkingtypes#ESteamNetworkingAvailability)
 *
 * This enum says whether a networking resource, such as the certificates for authenticated connections, is ready. Negative values are problems.
 *
 * @member CannotTry Something it depends on is missing, for example there's no internet connection, so it can't be tried.
 * @member Failed It has been tried for long enough that it should have worked by now, and it never has.
 * @member Previously It worked before, but now there's a problem.
 * @member Retrying It failed before and is being tried again.
 * @member Unknown The status couldn't be read, for example because Steam isn't initialised.
 * @member NeverTried It hasn't been tried yet.
 * @member Waiting It's waiting for something it depends on, for example for Steam to sign in.
 * @member Attempting It's being tried now.
 * @member Current It's ready.
 * @enum_end
 */

/**
 * @enum SteamNetworkingIdentityType
 * @description > **Steamworks Enum**: [ESteamNetworkingIdentityType](https://partner.steamgames.com/doc/api/steamnetworkingtypes#ESteamNetworkingIdentityType)
 *
 * This enum holds the types needed to describe network hosts.
 *
 * @member Invalid Dummy, unknown or invalid.
 * @member SteamId Basic platform-specific identifiers.
 * @member IpAddress Use IP address (and port) as the "identity".
 * @member GenericString Generic string.
 * @member GenericBytes Generic binary blobs.
 * @enum_end 
 */

/**
 * @enum SteamNetworkingConnectionEnd
 * @description > **Steamworks Enum**: [ESteamNetConnectionEnd](https://partner.steamgames.com/doc/api/steamnetworkingtypes#ESteamNetConnectionEnd)
 *
 * This enum holds the reason codes for a connection being closed. The named members are the boundaries and generic values of each range; a specific code lies between them.
 *
 * @member Invalid Invalid/sentinel value.
 * @member App_Min 1xxx: Application ended the connection in a "usual" manner. E.g.: user intentionally disconnected from the server, gameplay ended normally, etc.
 * @member App_Generic Application ended the connection in a "usual" manner.
 * @member App_Max Max generic value.
 * @member AppException_Min 2xxx: Application ended the connection in some sort of exceptional or unusual manner that might indicate a bug or configuration issue.
 * @member AppException_Generic Application ended the connection in some sort of exceptional or unusual manner that might indicate a bug or configuration issue.
 * @member AppException_Max Max app exception value.
 * @member Local_Min 3xxx: Connection failed or ended because of problem with the local host or their connection to the Internet.
 * @member Local_OfflineMode You cannot do what you want to do because you're running in offline mode.
 * @member Local_ManyRelayConnectivity There has been no recent successful communication with any relay, and there is evidence of recent failures to communicate with multiple relays.
 * @member Local_HostedServerPrimaryRelay A hosted server is having trouble talking to the relay that the client was using, so the problem is most likely on our end.
 * @member Local_NetworkConfig The network config could not be retrieved. This is *almost* always a local issue, since the network config comes from the CDN.
 * @member Local_Rights Steam rejected the request because the local user does not have the rights to do this.
 * @member Local_P2P_ICE_NoPublicAddresses Local_P2P_ICE_NoPublicAddresses.
 * @member Local_Max Max system codes value.
 * @member Remote_Min 4xxx: Connection failed or ended, and it appears that the cause does NOT have to do with the local host or their connection to the Internet.  It could be caused by the remote host, or it could be somewhere in between.
 * @member Remote_Timeout The connection was lost, and as far as can be told the local connection to the relevant services (relays) has not been disrupted. This does not mean that the problem is on the remote side, only that there do not appear to be network issues on the local side.
 * @member Remote_BadCrypt Something was invalid with the cert or crypt handshake info you gave me, I don't understand or like your key types, etc.
 * @member Remote_BadCert The remote host presented a certificate that could be parsed, so encrypted communication was technically possible, but a problem prevents its identity from being checked or a man-in-the-middle from being ruled out.
 * @member Remote_BadProtocolVersion Remote_BadProtocolVersion.
 * @member Remote_P2P_ICE_NoPublicAddresses Remote_P2P_ICE_NoPublicAddresses.
 * @member Remote_Max Max "connection failed or ended" value.
 * @member Misc_Min 5xxx: Connection failed for some other reason.
 * @member Misc_Generic A failure that isn't necessarily the result of a software bug, but that should happen rarely enough that it isn't worth specifically writing UI or making a localised message for. The debug string should contain further details.
 * @member Misc_InternalError Generic failure that is most likely a software bug.
 * @member Misc_Timeout The connection to the remote host timed out, but it is not known whether the problem is on the local side, in the middle, or on the remote side.
 * @member Misc_SteamConnectivity There's some trouble talking to Steam.
 * @member Misc_NoRelaySessionsToClient A server in a dedicated hosting situation has no relay sessions active with which to talk back to a client.  (It's the client's job to open and maintain those sessions.)
 * @member Misc_P2P_Rendezvous Misc_P2P_Rendezvous.
 * @member Misc_P2P_NAT_Firewall Misc_P2P_NAT_Firewall.
 * @member Misc_PeerSentNoConnection Misc_PeerSentNoConnection.
 * @member Misc_Max Max "connection failed for some other reason" value.
 * @enum_end
 */

/**
 * @enum SteamNetworkingConnectionState
 * @description > **Steamworks Enum**: [ESteamNetworkingState](https://partner.steamgames.com/doc/api/steamnetworkingtypes#ESteamNetworkingState)
 *
 * This enum holds high level connection states.
 *
 * @member None Dummy value used to indicate an error condition in the API.
 * @member Connecting The connection is establishing whether the peers can talk to each other and want to talk to each other, performing basic authentication and exchanging cryptographic keys.
 * @member FindingRoute Some connection types use a back channel or trusted 3rd party for earliest communication. If the server accepts the connection, then these connections switch into the rendezvous state. During this state an end-to-end route (through the relay network) has not yet been established, so any messages sent unreliably are discarded.
 * @member Connected Communications have been received from the peer, its identity is known, and the connection is fully usable.
 * @member ClosedByPeer Connection has been closed by our peer, but not closed locally.
 * @member ProblemDetectedLocally A disruption in the connection has been detected locally. (E.g. timeout, local internet connection disrupted, etc.)
 * @member FinWait The local side has disconnected, and from an API perspective the connection is closed. No more data may be sent or received. All reliable data has been flushed, or has been given up on and discarded. It is not yet certain that the peer knows the connection has been closed.
 * @member Linger The local side has disconnected, and from an API perspective the connection is closed. No more data may be sent or received. On the wire, however, the peer has not yet been told that the connection is closed: the last of the reliable data is still being flushed. Once that is done the peer is informed that the connection has been closed, and the connection transitions to the `FinWait` state.
 * @member Dead Connection is completely inactive and ready to be destroyed.
 * @enum_end
 */

/**
 * @enum SteamNetworkingSendFlags
 * @description > **Steamworks Flags**: [k_nSteamNetworkingSend_*](https://partner.steamgames.com/doc/api/steamnetworkingtypes#message_sending_flags)
 *
 * This enum holds values that are used in bitmask parameters to functions such as ${function.steam_networking_sockets_send_message_to_connection}.
 *
 * @member Unreliable Send the message unreliably. Can be lost. Messages *can* be larger than a single MTU (UDP packet), but there is no retransmission, so if any piece of the message is lost, the entire message will be dropped.
 * @member NoNagle Disable [Nagle's algorithm](https://en.wikipedia.org/wiki/Nagle%27s_algorithm).
 * @member UnreliableNoNagle Send a message unreliably, bypassing Nagle's algorithm for this message and any messages currently pending on the Nagle timer.
 * @member NoDelay If the message cannot be sent very soon (because the connection is still doing some initial handshaking, route negotiations, etc), then just drop it. This is only applicable for unreliable messages. Using this flag on reliable messages is invalid.
 * @member UnreliableNoDelay Send an unreliable message, but if it cannot be sent relatively quickly, just drop it instead of queuing it. This is useful for messages that are not useful if they are excessively delayed, such as voice data.
 * @member Reliable Reliable message send. Can send up to `STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND` bytes in a single message. Does fragmentation/re-assembly of messages under the hood, as well as a sliding window for efficient sends of large chunks of data.
 * @member ReliableNoNagle Send a message reliably, but bypass Nagle's algorithm.
 * @member UseCurrentThread UseCurrentThread.
 * @member AutoRestartBrokenSession AutoRestartBrokenSession.
 * @enum_end
 */

/**
 * @enum SteamNetworkingConnectionInfoFlags
 * @description > **Steamworks Flags**: [k_nSteamNetworkConnectionInfoFlags_*](https://partner.steamgames.com/doc/api/steamnetworkingtypes#SteamNetConnectionInfo_t)
 *
 * This enum holds the misc flags found on ${struct.SteamNetworkingSocketsConnectionInfo}'s `flags` member.
 *
 * @member Unauthenticated There is no certificate for the remote host.
 * @member Unencrypted Information is being sent out over a wire unencrypted (by this library).
 * @member LoopbackBuffers Internal loopback buffers. Won't be true for localhost. (You can check the address to determine that.) This implies `Fast`.
 * @member Fast The connection is "fast" and "reliable". Either internal/localhost (check the address to find out), or the peer is on the same LAN. (Probably. It's based on the address and the ping time, this is actually hard to determine unambiguously).
 * @member Relayed The connection is relayed somehow (SDR or TURN).
 * @member DualWifi The connection is taking advantage of dual-wifi multi-path.
 * @enum_end
 */

/**
 * @enum SteamNetworkingConfigValue
 * @description > **Steamworks Flags**: [ESteamNetworkingConfigValue](https://partner.steamgames.com/doc/api/steamnetworkingtypes#ESteamNetworkingConfigValue)
 * 
 * This enumeration holds named identifiers for various config values.
 * 
 * @member Invalid Invalid.
 * @member TimeoutInitial The timeout value to use when first connecting (in ms).
 * @member TimeoutConnected The timeout value to use after the connection is established (in ms).
 * @member SendBufferSize Upper limit of buffered pending bytes to be sent, if this is reached SendMessage will return `SteamApiResult.LimitExceeded`)
 * @member RecvBufferSize Upper limit of buffer used for receiving bytes.
 * @member RecvBufferMessages Upper limit on the number of received messages that will be buffered waiting to be processed by the application. If this limit is exceeded, packets will be dropped.  This protects against a malicious peer flooding the local side with messages faster than they can be pulled off the wire.
 * @member RecvMaxMessageSize The maximum message size the local side is willing to receive. If a client attempts to send a message larger than this, the connection is immediately closed.
 * @member RecvMaxSegmentsPerPacket Max number of segments per packet.
 * @member ConnectionUserData Get/set userdata as a configuration option.
 * @member SendRateMin Minimum send rate clamp, 0 is no limit.
 * @member SendRateMax Maximum send rate clamp, 0 is no limit.
 * @member NagleTime Nagle time, in microseconds.
 * @member IPAllowWithoutAuth Don't automatically fail IP connections that don't have strong auth.
 * @member MTUSize Maximum Transmission Unit size.
 * @member LogLevelAcknowledged Log level for RTT acknowledged.
 * @member LogLevelAlerts Log level for alerts.
 * @enum_end
 */

// MODULE

/**
 * @module networking
 * @title Networking
 * @desc > **Steamworks Interfaces**: [ISteamNetworking](https://partner.steamgames.com/doc/api/ISteamNetworking), [ISteamNetworkingMessages](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages), [ISteamNetworkingSockets](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets), [ISteamNetworkingUtils](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils)
 * 
 * This module contains networking functions for making connections and sending data between clients, traversing NATs when possible.
 * 
 * [[Note: The [ISteamNetworking](https://partner.steamgames.com/doc/api/ISteamNetworking) API is deprecated. This module groups the functionality of the [ISteamNetworkingMessages](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages) and [ISteamNetworkingSockets](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets). See the [Steam Networking](https://partner.steamgames.com/doc/features/multiplayer/networking) overview for more information.]]
 * 
 * @section_func Networking Messages
 * @desc These are the functions available when using the Messages module:
 * @ref steam_networking_messages_*
 * @section_end
 * 
 * @section_func Networking Sockets
 * @desc These are the functions available when using the Sockets module:
 * @ref steam_networking_sockets_*
 * @section_end
 * 
 * @section_func Networking Utils
 * @desc These are the functions for the relay network that P2P connections and messages use, and for ping estimates between players and to Valve's data centers:
 * @ref steam_networking_utils_*
 * @section_end
 * 
 * @section_const Constants
 * @desc These are the constants and enums of the Networking module:
 * @ref SteamNetworking*
 * @section_end
 * 
 * @section_struct Structs
 * @desc These are the structs of the Networking module:
 * @ref SteamNetworking*
 * @section_end
 * @module_end
 */
