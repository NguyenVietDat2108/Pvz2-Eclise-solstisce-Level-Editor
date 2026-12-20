package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GooglePlayConnect.java from classes2.dex
public class GooglePlayConnect {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    GetGamesActivity():com.popcap.SexyAppFramework.SexyAppFrameworkActivity {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
    }
    Play_Connect():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect.GetGamesActivity():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.beginUserInitiatedSignIn():void
    }
    Play_Connect_Silent():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    Play_Disconnect():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect.GetGamesActivity():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.signOut():void
    }
    Play_IsConnected():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayConnect.GetGamesActivity():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.isSignedIn():boolean
    }
}
