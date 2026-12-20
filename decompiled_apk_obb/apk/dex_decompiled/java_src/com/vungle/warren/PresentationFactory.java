package com.vungle.warren;
// SourceFile: PresentationFactory.java from classes2.dex
public  abstract interface PresentationFactory {
    public abstract destroy():void {
    }
    public abstract getFullScreenPresentation(android.content.Context, com.vungle.warren.AdRequest, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.state.OptionsState, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.ui.OrientationDelegate, android.os.Bundle, com.vungle.warren.PresentationFactory$FullScreenCallback):void {
    }
    public abstract getNativeViewPresentation(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig, com.vungle.warren.ui.CloseDelegate, com.vungle.warren.PresentationFactory$ViewCallback):void {
    }
    public abstract saveState(android.os.Bundle):void {
    }
}
