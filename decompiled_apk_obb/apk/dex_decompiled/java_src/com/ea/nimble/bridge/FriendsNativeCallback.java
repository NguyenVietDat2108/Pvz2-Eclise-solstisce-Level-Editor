package com.ea.nimble.bridge;
// SourceFile: FriendsNativeCallback.java from classes.dex
public class FriendsNativeCallback implements com.ea.nimble.friends.NimbleFriendsRefreshCallback, com.ea.nimble.friends.INimbleOriginFriendsService$NimbleUserSearchCallback, com.ea.nimble.friends.INimbleOriginFriendsService$NimbleFriendInvitationCallback {
    private int m_id;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.FriendsNativeCallback->m_id:int
        // invoke: java.lang.Object.<init>():void
    }
    public finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.FriendsNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.nativeFinalize(int):void
    }
    public onCallback(com.ea.nimble.friends.NimbleFriendsList, com.ea.nimble.friends.NimbleFriendsRefreshScope, com.ea.nimble.friends.NimbleFriendsRefreshResult):void {
        // registers=7, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.FriendsNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onCallback(java.util.ArrayList, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.FriendsNativeCallback->m_id:int
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
    public onCallback(boolean, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.bridge.FriendsNativeCallback->m_id:int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.bridge.BaseNativeCallback.sendNativeCallback(int, java.lang.Object[]):void
    }
}
