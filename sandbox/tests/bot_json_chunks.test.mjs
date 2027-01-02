import test from "node:test";
import assert from "node:assert/strict";
import { sliceJsonChunk } from "../bot/json_chunks.mjs";
test("large scenario transport is exact JSON, including surrogate pairs at chunk boundaries",()=>{
 const orig=JSON.stringify({data:("💡汉字abcd".repeat(220000)),records:Array.from({length:1000},(_,i)=>({i,known:i%2}))});
 let offset=0;const parts=[];
 while(offset<orig.length){const r=sliceJsonChunk(orig,offset,750000);assert.ok(r.next>offset&&r.next-offset<=750000);parts.push(Buffer.from(r.chunk));offset=r.next;}
 assert.equal(Buffer.concat(parts).toString("utf8"),orig);
 assert.equal(sliceJsonChunk("x😀z",0,2).chunk,"x");
 assert.throws(()=>sliceJsonChunk("test",7,2));
});
