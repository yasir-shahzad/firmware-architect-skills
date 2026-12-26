# Firmware Architect

Ten focused skills for C and C++ firmware. Start with the decision you need to make. Each skill includes a procedure, a decision guide and a practice case. The examples run on a host without a board.

## Quick start

For short commands, copy the desired complete folders from `skills/` into your firmware project's `.claude/skills/` directory. Keep each folder name intact. Check for existing folders first. Open Claude Code in that project and try the following.

```text
/fw-oop Review my sensor and display modules. Which types need a class, which can stay plain data, and where is runtime selection justified? Review only.
```

Alternatively, load the extracted repository as a local Claude Code plugin from your firmware project.

```sh
claude --plugin-dir /absolute/path/to/firmware-architect-skills
```

Try `/firmware-architect:fw-review Review the current diff for timing and lifetime regressions.` Choose one setup to avoid duplicate commands. Other skill hosts can use the individual SKILL.md folders where supported. No automatic hooks or device access are configured.

## Command catalog

| Skill | Focus | Example request |
|---|---|---|
| [/fw-architect](skills/fw-architect/SKILL.md) | Firmware architecture | Two board variants share a sensor but their UI calls different vendor HALs. Plan a migration. |
| [/fw-oop](skills/fw-oop/SKILL.md) | Embedded C++ design | A sensor is fixed per board, but two display panels are detected at boot. Should both use virtual interfaces? |
| [/fw-patterns](skills/fw-patterns/SKILL.md) | Design pattern selection | The UI needs the latest reading and the logger needs every reading. Should they share one queue? |
| [/fw-memory](skills/fw-memory/SKILL.md) | Memory and storage | A map shows 12 KiB data, 20 KiB bss including an 8 KiB arena, and 4 KiB task stacks allocated from that arena. Compute known RAM. |
| [/fw-drivers](skills/fw-drivers/SKILL.md) | Peripheral drivers | An I2C read times out and its completion arrives after the next request. Design a fix. |
| [/fw-realtime](skills/fw-realtime/SKILL.md) | Real-time execution | A 1 kHz producer continues during a 12 ms logger stall. Is an eight-entry FIFO sufficient? |
| [/fw-state](skills/fw-state/SKILL.md) | State machines | A display transfer completes after Cancel and a new Start. Model the transitions. |
| [/fw-reliability](skills/fw-reliability/SKILL.md) | Reliability and recovery | A battery bridge continues returning 88 percent when its upstream bus stops. What must change? |
| [/fw-optimize](skills/fw-optimize/SKILL.md) | Performance and energy | An 800 by 480 RGB565 display uses two tightly packed buffers and full updates at 30 Hz. Estimate memory and traffic. |
| [/fw-review](skills/fw-review/SKILL.md) | Review and verification | A uint16_t length is narrowed to uint8_t before a capacity check, then the original length is copied. Review the change. |

## Work through a project

Fill in the [target brief](templates/target.md). For a new board start with architecture, then decide ownership and driver contracts. Check memory and timing together. Use state and reliability reviews before optimization. Run an independent review on the final diff. For a narrow bug start directly with the relevant skill.

- [Device profiles](knowledge/devices.md) and [tools and standards](knowledge/tools.md)
- [Example firmware and host checks](examples/README.md)
- [Design decision](templates/decision.md), [transition table](templates/transitions.csv), [fault trace](templates/faults.csv), [review report](templates/review.md)
- [Evaluate and extend the skills](tests/README.md)
- [Publish to GitHub](PUBLISH.md)

## Scope and rights

These are engineering instructions and illustrative host examples. They do not establish hardware compatibility, clinical safety, certification or regulatory compliance. Obtain project approval before deploying changes. Released under the [MIT License](LICENSE).

Claude Code references: [Skills](https://code.claude.com/docs/en/skills) and [Plugins](https://code.claude.com/docs/en/plugins).
