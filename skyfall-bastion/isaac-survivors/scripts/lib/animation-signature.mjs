// Animation names retrieve candidates. They do not prove an AI state machine.
export function signatureProposal(match){
 const candidateGroups=match?[...match.keys()].sort():[];
 return {group:candidateGroups.length===1?candidateGroups[0]:null,candidateGroups,
   confidence:candidateGroups.length>1?'ambiguous':candidateGroups.length?'candidate':'unknown',
   behaviorVerified:false,evidence:candidateGroups.length>1?'ambiguous animation signature':candidateGroups.length?'animation signature matches shipped kinds; behavior unverified':'new signature'};
}
