// AddEternalHearts(+1), five ordinary players in ordinary mode; touch eligibility belongs to the caller.
export function grantEternal(game){
 const e=game.player.eternal||0;if(e!==0&&e!==1)throw RangeError('Unsettled eternal reward');
 if(!e){game.player.eternal=1;return;}
 // The original asks for presentation 13 before converting the pair. No invented animation.
 game.event('nativeHeartPresentationRequest',game.player.x,game.player.y,{id:13,a:1,b:0});
 game.changeHealth('max',2);game.changeHealth('red',2);game.player.eternal=0;
}
