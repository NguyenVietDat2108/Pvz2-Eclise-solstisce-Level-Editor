// Bound CDP return-by-value payload size even for long contact-schema traces.
// Preserve Unicode surrogate pairs when the chunks are encoded to UTF-8.
export function sliceJsonChunk(text,offset,maxChars){
 if(typeof text!=="string"||!Number.isInteger(offset)||offset<0||offset>text.length||!Number.isInteger(maxChars)||maxChars<2)throw Error("invalid JSON chunk range");
 let next=Math.min(text.length,offset+maxChars);
 if(next<text.length){const c=text.charCodeAt(next-1);if(c>=0xd800&&c<=0xdbff)next--;}
 return {chunk:text.slice(offset,next),next};
}
