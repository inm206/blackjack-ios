# Blackjack (iOS)

A playable **Blackjack** game for iOS, written in **Objective-C**. Built to
practice iOS/MVC fundamentals: a clean model layer separated from the view
controller, backed by an XCTest target.

<!-- ![screenshot](docs/screenshot.png) — TODO: run in the simulator and add a screenshot -->

## Design

The game logic lives in plain `NSObject` model classes, kept independent of the
UI:

| File | Responsibility |
|------|----------------|
| `Card.{h,m}` | A single playing card (rank, suit, value). |
| `Deck.{h,m}` | A 52-card deck: build, shuffle, deal. |
| `Hand.{h,m}` | A hand of cards and its Blackjack score (incl. ace handling). |
| `BlackjackModel.{h,m}` | Game rules — deal, hit, stand, dealer play, win/bust resolution. |
| `Blackjack/ViewController.{h,m}` | UIKit view controller wiring the model to the storyboard UI. |
| `BlackjackTests/BlackjackTests.m` | XCTest unit-test target. |

## Building & running

Open `Blackjack.xcodeproj` in **Xcode** and run on the iOS Simulator.

Note: this dates to **Spring 2014** (early Xcode 5 / iOS 7 era). Expect
deprecation warnings and project-setting migration prompts on a modern Xcode;
the source is a good read regardless of whether it builds unchanged today.

## Assets

The playing-card face images are standard/stock card art, **not authored by
me** — included only so the game is playable.

## Origin

Coursework for **CS 394 – iOS Programming** (following *The Big Nerd Ranch
Guide*), NYU, Spring 2014. All game and model code is my own.

## License

[MIT](LICENSE) © Isaac Mbira — applies to the source code I wrote (not the
stock card images).
